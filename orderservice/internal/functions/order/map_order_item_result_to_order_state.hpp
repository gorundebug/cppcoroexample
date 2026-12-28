#pragma once

#include <chrono>
#include <cstddef>
#include <memory>
#include <stdexcept>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/base.hpp>
#include <servicelib/runtime/config/stream_types.hpp>
#include <servicelib/runtime/context.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <example/model/types/order_item_result.hpp>
#include <orderservice/internal/types/order_state.hpp>
#include "orderservice/internal/functions/now_string.hpp"

namespace example::order_service::functions {

// Produce an order result containing one inventory result and preserving its
// order ID.
// Mark it CONFIRMED when the item was reserved; otherwise mark it
// PARTIALLY_CONFIRMED.
// Record the time when this result is produced.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct MapOrderItemResultToOrderState final {
  template <typename Output>
  boost::asio::awaitable<void> operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::model::types::OrderItemResult& value, Output&& out) const {
    (void)stream;
    example::order_service::types::OrderState result{
        value.order_id, value.reserved ? "CONFIRMED" : "PARTIALLY_CONFIRMED",
        {value},        0.0,
        NowString(),
    };
    co_await out.out(std::move(context), std::move(result));
  }
};

struct MapOrderItemResultToOrderStateDependencies {};

inline boost::asio::awaitable<std::unique_ptr<MapOrderItemResultToOrderState>>
MakeMapOrderItemResultToOrderState(
    servicelib::Context context,
    const servicelib::config::MapStreamConfig& config,
    servicelib::IServiceEnvironment& environment,
    const MapOrderItemResultToOrderStateDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;
  co_return std::make_unique<MapOrderItemResultToOrderState>();
}

}  // namespace example::order_service::functions
