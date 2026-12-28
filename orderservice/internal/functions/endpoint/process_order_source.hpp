#pragma once
#include <unordered_set>

#include <algorithm>
#include <chrono>
#include <cstdint>
#include <exception>
#include <memory>
#include <mutex>
#include <stdexcept>
#include <stop_token>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include <boost/asio/awaitable.hpp>
#include <boost/json.hpp>
#include <handlers/order_service_api/processorder/requests.hpp>
#include <handlers/order_service_api/processorder/responses.hpp>

#include <servicelib/datasource/http/beast.hpp>
#include <servicelib/runtime/common.hpp>
#include <servicelib/runtime/config/endpoint_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <example/model/types/order_item.hpp>
#include <example/model/types/order_item_result.hpp>
#include <orderservice/internal/functions/log_error.hpp>
#include <orderservice/internal/types/order.hpp>
#include <orderservice/internal/types/order_state.hpp>
#include "orderservice/internal/functions/now_string.hpp"

namespace example::order_service::functions {

// Accept orders with at least one item, unique nonempty item IDs and positive
// quantities; reject malformed or invalid requests as client errors.
// Redact internal failure details in public item responses.
// Reuse X-Request-ID when supplied, otherwise generate an order ID. Preserve
// customer, item, price, and X-Trace data, and limit processing to five
// seconds.
// Return one response per order. When all items finish, use CONFIRMED only if
// every item was reserved; otherwise use PARTIALLY_CONFIRMED. If the deadline
// wins, return TIMED_OUT with the item results received so far.
// Calculate the total from processed item prices, falling back to the
// submitted total when no item result arrived, and include individual item
// failures in the response.
struct ProcessOrderSource final {
  using Request = handlers::order_service_api::processorder::Request;
  using Response = handlers::order_service_api::processorder::Response;

  struct SharedState final {
    explicit SharedState(
        servicelib::Payload<example::order_service::types::Order> value)
        : order(std::move(value)), expectedItems(order.get().items.size()) {
      results.reserve(expectedItems);
    }

    std::mutex mutex;
    std::stop_source cancel;
    const servicelib::Payload<example::order_service::types::Order> order;
    const std::size_t expectedItems;
    std::vector<example::model::types::OrderItemResult> results;
    bool responseSent{};
  };

  struct State final {
    std::shared_ptr<SharedState> shared;
  };

  explicit ProcessOrderSource(
      servicelib::log::Logger& logger,
      std::chrono::steady_clock::duration timeout = std::chrono::seconds{5})
      : logger_(&logger), timeout_(timeout) {}

  boost::asio::awaitable<servicelib::BeginResult<State>> beginRequest(
      servicelib::MessageContext context, auto&,
      servicelib::datasource::http::HandlerData& data) const {
    try {
      example::order_service::types::Order order;
      const auto parsed = boost::json::parse(data.request.body);
      const auto& json = parsed.as_object();
      const auto* itemsValue = json.if_contains("items");
      if (!itemsValue || !itemsValue->is_array() ||
          itemsValue->as_array().empty()) {
        throw std::invalid_argument("items must not be empty");
      }

      auto orderId = std::string{
          servicelib::http::Header(data.request.headers, "X-Request-ID")
              .value_or("")};
      if (orderId.empty()) orderId = servicelib::http::NewStreamId();

      order.id = std::move(orderId);
      order.customer_id = stringField(json, "customer_id", "customerId", "");
      order.trace_id =
          std::string{servicelib::http::Header(data.request.headers, "X-Trace")
                          .value_or("")};
      order.created_at = NowString();
      order.items.reserve(itemsValue->as_array().size());

      std::unordered_set<std::string> item_ids;
      for (const auto& itemValue : itemsValue->as_array()) {
        const auto& itemJson = itemValue.as_object();
        const auto quantity = intField(itemJson, "quantity");
        if (quantity <= 0) {
          throw std::invalid_argument("all quantities must be positive");
        }
        const auto item_id = stringField(itemJson, "item_id", "itemId");
        if (item_id.empty() || !item_ids.insert(item_id).second) {
          throw std::invalid_argument("item IDs must be nonempty and unique");
        }
        const auto unitPrice =
            doubleField(itemJson, "unit_price", "unitPrice", 0.0);
        order.items.push_back(example::model::types::OrderItem{
            order.id,
            item_id,
            stringField(itemJson, "sku", "sku"),
            quantity,
            unitPrice,
        });
        order.total_amount += static_cast<double>(quantity) * unitPrice;
      }
      auto shared = std::make_shared<SharedState>(
          servicelib::Payload<example::order_service::types::Order>::make(
              std::move(order)));

      const auto deadline = std::chrono::steady_clock::now() + timeout_;
      const auto inherited = context.deadline();
      if (!inherited || deadline < *inherited) {
        context = context.withDeadline(deadline);
      }
      context = context.withExternalCancellation(shared->cancel.get_token());
      co_return servicelib::BeginResult<State>{std::move(context),
                                               State{std::move(shared)}};
    } catch (const std::exception& error) {
      data.response.status = 400;
      data.response.contentType = "text/plain; charset=utf-8";
      data.setResponseBody(std::string{error.what()} + "\n");
      throw;
    }
  }

  boost::asio::awaitable<void> consumeMessage(
      servicelib::MessageContext context, auto& streamContext, State& state,
      servicelib::datasource::http::HandlerData&, auto resultContext) const {
    const auto shared = state.shared;
    resultContext.setResultCallback(
        shared->order.get().id,
        [resultContext, shared](
            servicelib::MessageContext, auto&, State&,
            const example::order_service::types::OrderState& value,
            servicelib::datasource::http::HandlerData& data) mutable
        -> boost::asio::awaitable<bool> {
          std::lock_guard lock(shared->mutex);
          if (shared->responseSent) co_return true;

          if (value.status != "TIMED_OUT") {
            shared->results.insert(shared->results.end(),
                                   value.confirmed_items.begin(),
                                   value.confirmed_items.end());
            if (shared->results.size() < shared->expectedItems) co_return false;
          }

          auto status = value.status;
          if (status != "TIMED_OUT") {
            status = std::all_of(shared->results.begin(), shared->results.end(),
                                 [](const auto& item) { return item.reserved; })
                         ? "CONFIRMED"
                         : "PARTIALLY_CONFIRMED";
          }

          double totalAmount = 0.0;
          for (const auto& item : shared->results) {
            totalAmount +=
                item.unit_price * static_cast<double>(item.requested_qty);
          }
          if (shared->results.empty())
            totalAmount = shared->order.get().total_amount;

          data.response.status = 200;
          data.response.contentType = "application/json";
          data.setResponseBody(makeResponse(shared->order.get().id, status,
                                            shared->results, totalAmount));
          shared->responseSent = true;
          resultContext.done();
          co_return true;
        });

    co_await streamContext.collect(std::move(context), shared->order);
  }

  boost::asio::awaitable<std::string> getMessageId(
      servicelib::MessageContext, auto&, State&,
      const example::order_service::types::OrderState& value) const {
    co_return value.order_id;
  }

  boost::asio::awaitable<void> endRequest(
      servicelib::MessageContext, auto&, std::exception_ptr error, State& state,
      servicelib::datasource::http::HandlerData& data) const {
    if (state.shared) state.shared->cancel.request_stop();
    if (!error) co_return;
    LogError(*logger_, "order request failed", error);
    if (!data.responseBody.empty()) co_return;
    try {
      data.response.status = 500;
      data.response.contentType = "text/plain; charset=utf-8";
      data.setResponseBody("internal server error\n");
    } catch (...) {
      // Preserve best-effort response cleanup on shutdown.
      LogError(*logger_, "order error response was not written",
               std::current_exception());
    }
  }

 private:
  static std::string stringField(const boost::json::object& object,
                                 std::string_view primary,
                                 std::string_view alternative,
                                 std::string defaultValue = {}) {
    if (const auto* value = object.if_contains(primary)) {
      return boost::json::value_to<std::string>(*value);
    }
    if (const auto* value = object.if_contains(alternative)) {
      return boost::json::value_to<std::string>(*value);
    }
    if (!defaultValue.empty() || primary == "customer_id") return defaultValue;
    throw std::invalid_argument("missing field: " + std::string{primary});
  }

  static std::int32_t intField(const boost::json::object& object,
                               std::string_view name) {
    const auto* value = object.if_contains(name);
    if (!value) {
      throw std::invalid_argument("missing field: " + std::string{name});
    }
    return boost::json::value_to<std::int32_t>(*value);
  }

  static double doubleField(const boost::json::object& object,
                            std::string_view primary,
                            std::string_view alternative, double defaultValue) {
    if (const auto* value = object.if_contains(primary)) {
      return boost::json::value_to<double>(*value);
    }
    if (const auto* value = object.if_contains(alternative)) {
      return boost::json::value_to<double>(*value);
    }
    return defaultValue;
  }

  static std::string makeResponse(
      const std::string& orderId, const std::string& status,
      const std::vector<example::model::types::OrderItemResult>& results,
      double totalAmount) {
    boost::json::object json;
    json["order_id"] = orderId;
    json["status"] = status;
    json["total_amount"] = totalAmount;
    json["processed_at"] = NowString();
    if (!results.empty()) {
      boost::json::array items;
      items.reserve(results.size());
      for (const auto& result : results) {
        boost::json::object item{
            {"item_id", result.item_id},
            {"sku", result.sku},
            {"available_qty", result.available_qty},
            {"reserved", result.reserved},
            {"status", result.status},
        };
        if (!result.error.empty()) {
          item["error"] = result.status == "OUT_OF_STOCK"
                              ? "Insufficient stock"
                              : "Order item processing failed";
        }
        items.push_back(std::move(item));
      }
      json["confirmed_items"] = std::move(items);
    }
    return boost::json::serialize(json);
  }

  // Owned by the environment, which outlives the function.
  servicelib::log::Logger* logger_;
  std::chrono::steady_clock::duration timeout_;
};

struct ProcessOrderSourceDependencies {};

inline boost::asio::awaitable<std::unique_ptr<ProcessOrderSource>>
MakeProcessOrderSource(servicelib::Context context,
                       const servicelib::config::HttpEndpointConfig& config,
                       servicelib::IServiceEnvironment& environment,
                       const ProcessOrderSourceDependencies* dependencies) {
  (void)dependencies;
  (void)config;
  (void)context;
  co_return std::make_unique<ProcessOrderSource>(environment.getLogger());
}

}  // namespace example::order_service::functions
