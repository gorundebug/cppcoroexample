#pragma once

#include <chrono>
#include <cstddef>
#include <memory>
#include <stdexcept>
#include <tuple>
#include <utility>
#include <vector>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/base.hpp>
#include <servicelib/runtime/config/stream_types.hpp>
#include <servicelib/runtime/context.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <orderservice/internal/types/order.hpp>
#include <orderservice/internal/types/order_state.hpp>

namespace example::order_service::functions {

// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct MapToOrderState final {
  template <typename Output>
  boost::asio::awaitable<void> operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::order_service::types::Order& value, Output&& out) const {
    (void)stream;
    co_await out.out(std::move(context),
                     example::order_service::types::OrderState{
                         value.id,
                         "TIMED_OUT",
                         {},
                         value.total_amount,
                         {},
                     });
  }
};

struct MapToOrderStateDependencies {};

inline boost::asio::awaitable<std::unique_ptr<MapToOrderState>>
MakeMapToOrderState(servicelib::Context context,
                    const servicelib::config::MapStreamConfig& config,
                    servicelib::IServiceEnvironment& environment,
                    const MapToOrderStateDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;
  co_return std::make_unique<MapToOrderState>();
}

}  // namespace example::order_service::functions
