#pragma once

#include <algorithm>
#include <chrono>
#include <cstddef>
#include <memory>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/base.hpp>
#include <servicelib/runtime/config/stream_types.hpp>
#include <servicelib/runtime/context.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <example/model/types/order_processed.hpp>
#include <orderservice/internal/types/order_state.hpp>

namespace example::order_service::functions {

// Create an OrderProcessed event from each order result or timeout.
// Give each result a deterministic event ID derived from the order ID, result
// kind and sorted item IDs. The same logical result retains its identity on
// replay.
// Preserve the order ID, status, and processing time. Count all item results
// and reserved items; for unsuccessful orders use the final status as the
// failure reason.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct MapToOrderProcessed final {
  template <typename Output>
  boost::asio::awaitable<void> operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::order_service::types::OrderState& value,
      Output&& out) const {
    (void)stream;
    const auto confirmed_items = static_cast<std::size_t>(std::count_if(
        value.confirmed_items.begin(), value.confirmed_items.end(),
        [](const auto& item) { return item.reserved; }));
    std::vector<std::string> item_ids;
    for (const auto& item : value.confirmed_items)
      item_ids.push_back(item.item_id);
    std::sort(item_ids.begin(), item_ids.end());
    const std::string kind = value.status == "TIMED_OUT" ? "timeout" : "items";
    auto frame = [](const std::string& part) {
      return std::to_string(part.size()) + ":" + part;
    };
    auto event_id = frame(value.order_id) + frame(kind);
    for (const auto& item_id : item_ids) event_id += frame(item_id);
    co_await out.out(
        std::move(context),
        example::model::types::OrderProcessed{
            value.order_id,
            value.status,
            value.processed_at,
            value.confirmed_items.size(),
            confirmed_items,
            value.status == "CONFIRMED" ? std::string{} : value.status,
            std::move(event_id),
        });
  }
};

struct MapToOrderProcessedDependencies {};

inline boost::asio::awaitable<std::unique_ptr<MapToOrderProcessed>>
MakeMapToOrderProcessed(servicelib::Context context,
                        const servicelib::config::MapStreamConfig& config,
                        servicelib::IServiceEnvironment& environment,
                        const MapToOrderProcessedDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;

  co_return std::make_unique<MapToOrderProcessed>();
}

}  // namespace example::order_service::functions
