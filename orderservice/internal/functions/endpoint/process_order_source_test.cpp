#include <chrono>
#include <functional>
#include <memory>
#include <optional>

#include <gtest/gtest.h>

#include "orderservice/internal/functions/endpoint/process_order_source.hpp"
#include "orderservice/internal/functions/test_log.hpp"
#include "orderservice/internal/functions/test_stream.hpp"

namespace example::order_service::functions {
namespace {
using Order = example::order_service::types::Order;
using OrderState = example::order_service::types::OrderState;
using HandlerData = servicelib::datasource::http::HandlerData;

struct Collector {
  std::optional<servicelib::Payload<Order>> received;
  boost::asio::awaitable<void> collect(servicelib::MessageContext,
                                       servicelib::Payload<Order> payload) {
    co_await test::Yield();
    received.emplace(std::move(payload));
  }
};

struct CallbackState {
  std::function<boost::asio::awaitable<bool>(const OrderState&, HandlerData&)>
      callback;
  bool done{};
};

struct Results {
  std::shared_ptr<CallbackState> shared;
  template <typename Callback>
  void setResultCallback(const std::string&, Callback callback) {
    shared->callback =
        [callback = std::move(callback)](
            const OrderState& value,
            HandlerData& data) mutable -> boost::asio::awaitable<bool> {
      int unused_stream = 0;
      ProcessOrderSource::State unused_state;
      co_return co_await callback(servicelib::MessageContext{}, unused_stream,
                                  unused_state, value, data);
    };
  }
  void done() { shared->done = true; }
};

constexpr auto kBody = R"({"customer_id":"customer","items":[
  {"item_id":"one","sku":"SKU-001","quantity":2,"unit_price":10},
  {"item_id":"two","sku":"missing","quantity":1,"unit_price":7}
]})";

TEST(ProcessOrderSource, SharesOrderAndPreservesAggregatedResponse) {
  test::RecordingLogger logger;
  ProcessOrderSource handler{logger};
  Collector stream;
  servicelib::http::Request request;
  request.headers.emplace("X-Request-ID", "order-123");
  request.body = kBody;
  servicelib::http::Response response;
  HandlerData data{request, response, {}};
  auto begin = test::Run(
      handler.beginRequest(servicelib::MessageContext{}, stream, data));
  const Order* original = &begin.state.shared->order.get();
  const auto* original_items = original->items.data();
  auto result = std::make_shared<CallbackState>();
  test::Run(handler.consumeMessage(begin.context, stream, begin.state, data,
                                   Results{result}));
  if (!stream.received) {
    FAIL() << "the order was not sent";
  }
  EXPECT_EQ(&stream.received->get(), original);
  EXPECT_EQ(stream.received->get().items.data(), original_items);
  EXPECT_EQ(stream.received->get().items.size(), 2);
  // The callback must retain the order even after the source state and graph
  // have released it. In particular, id and total must not be moved from.
  begin.state.shared.reset();
  stream.received.reset();
  OrderState first{
      "order-123",
      "CONFIRMED",
      {{"order-123", "one", "SKU-001", 2, 2, true, "CONFIRMED", 10, {}}},
      20,
      {}};
  EXPECT_FALSE(test::Run(result->callback(first, data)));
  EXPECT_FALSE(result->done);
  OrderState second{
      "order-123",
      "OUT_OF_STOCK",
      {{"order-123", "two", "missing", 1, 0, false, "PROCESSING_ERROR", 7,
        "private upstream host and credentials"}},
      7,
      {}};
  EXPECT_TRUE(test::Run(result->callback(second, data)));
  EXPECT_TRUE(result->done);
  const auto json = boost::json::parse(data.responseBody).as_object();
  EXPECT_EQ(json.at("order_id").as_string(), "order-123");
  EXPECT_EQ(json.at("status").as_string(), "PARTIALLY_CONFIRMED");
  EXPECT_EQ(json.at("total_amount").as_double(), 27);
  EXPECT_EQ(json.at("confirmed_items").as_array().size(), 2);
  EXPECT_EQ(
      boost::json::value_to<std::string>(
          json.at("confirmed_items").as_array()[1].as_object().at("error")),
      "Order item processing failed");
  const auto responseBody = data.responseBody;
  EXPECT_TRUE(test::Run(result->callback(second, data)));
  EXPECT_EQ(data.responseBody, responseBody);
  result->callback = {};  // production endpoint unregisters its callback too
}

TEST(ProcessOrderSource, TimeoutKeepsOrderIdAndOriginalTotal) {
  test::RecordingLogger logger;
  ProcessOrderSource handler{logger};
  Collector stream;
  servicelib::http::Request request;
  request.headers.emplace("X-Request-ID", "order-timeout");
  request.body = kBody;
  servicelib::http::Response response;
  HandlerData data{request, response, {}};
  auto begin = test::Run(
      handler.beginRequest(servicelib::MessageContext{}, stream, data));
  auto result = std::make_shared<CallbackState>();
  test::Run(handler.consumeMessage(begin.context, stream, begin.state, data,
                                   Results{result}));
  begin.state.shared.reset();
  stream.received.reset();
  OrderState timeout{"order-timeout", "TIMED_OUT", {}, 0, {}};
  EXPECT_TRUE(test::Run(result->callback(timeout, data)));
  const auto json = boost::json::parse(data.responseBody).as_object();
  EXPECT_EQ(json.at("order_id").as_string(), "order-timeout");
  EXPECT_EQ(json.at("status").as_string(), "TIMED_OUT");
  EXPECT_EQ(json.at("total_amount").as_double(), 27);
  EXPECT_TRUE(result->done);
  result->callback = {};
}

TEST(ProcessOrderSource, RejectsInvalidInputAndFinalizesFailedInvocation) {
  test::RecordingLogger logger;
  ProcessOrderSource handler{logger};
  Collector stream;
  for (const auto* body :
       {"invalid", R"({"items":[]})",
        R"({"items":[{"item_id":"one","sku":"SKU-001","quantity":0}]})",
        R"({"items":[{"item_id":"","sku":"SKU-001","quantity":1}]})",
        R"({"items":[{"item_id":"one","sku":"SKU-001","quantity":1},
                     {"item_id":"one","sku":"SKU-001","quantity":1}]})"}) {
    servicelib::http::Request request;
    request.body = body;
    servicelib::http::Response response;
    HandlerData data{request, response, {}};
    EXPECT_THROW(test::Run(handler.beginRequest({}, stream, data)),
                 std::exception);
    EXPECT_EQ(response.status, 400);
    EXPECT_FALSE(stream.received.has_value());
  }
  servicelib::http::Request request;
  request.body = kBody;
  servicelib::http::Response response;
  HandlerData data{request, response, {}};
  auto begin = test::Run(handler.beginRequest({}, stream, data));
  const auto error =
      std::make_exception_ptr(std::runtime_error("pipeline failed"));
  test::Run(
      handler.endRequest(begin.context, stream, error, begin.state, data));
  EXPECT_EQ(response.status, 500);
  EXPECT_EQ(data.responseBody, "internal server error\n");
  EXPECT_EQ(logger.errors, std::vector<std::string>{"pipeline failed"});
  EXPECT_TRUE(begin.state.shared->cancel.stop_requested());
}

TEST(ProcessOrderSource, GeneratesOrderIdAndReturnsResultsBeforeTheTimeout) {
  using namespace std::chrono_literals;
  test::RecordingLogger logger;
  ProcessOrderSource handler{logger};
  Collector stream;
  servicelib::http::Request request;
  request.body = kBody;
  servicelib::http::Response response;
  HandlerData data{request, response, {}};
  const auto started = std::chrono::steady_clock::now();
  auto begin = test::Run(handler.beginRequest({}, stream, data));
  const auto deadline = begin.context.deadline();
  if (!deadline) {
    FAIL() << "the request has no deadline";
  }
  EXPECT_GE(*deadline - started, 5s);
  EXPECT_LE(*deadline - started, 6s);
  auto result = std::make_shared<CallbackState>();
  test::Run(handler.consumeMessage(begin.context, stream, begin.state, data,
                                   Results{result}));
  if (!stream.received) {
    FAIL() << "the order was not sent";
  }
  const auto& order = stream.received->get();
  EXPECT_FALSE(order.id.empty());
  EXPECT_EQ(order.customer_id, "customer");
  EXPECT_EQ(order.items[0].order_id, order.id);
  EXPECT_EQ(order.items[0].sku, "SKU-001");
  EXPECT_EQ(order.items[0].quantity, 2);
  const OrderState first{
      order.id,
      "CONFIRMED",
      {{order.id, "one", "SKU-001", 2, 2, true, "CONFIRMED", 10, {}}},
      20,
      {}};
  const OrderState timeout{order.id, "TIMED_OUT", {}, 0, {}};
  EXPECT_FALSE(test::Run(result->callback(first, data)));
  EXPECT_TRUE(test::Run(result->callback(timeout, data)));
  const auto json = boost::json::parse(data.responseBody).as_object();
  EXPECT_EQ(json.at("status").as_string(), "TIMED_OUT");
  EXPECT_EQ(json.at("total_amount").as_double(), 20);
  EXPECT_EQ(json.at("confirmed_items").as_array().size(), 1);
  result->callback = {};
}

}  // namespace
}  // namespace example::order_service::functions
