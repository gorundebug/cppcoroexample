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

#include <example/model/types/order_item.hpp>
#include <orderservice/internal/types/order.hpp>

namespace example::order_service::functions {

// Emit every order item independently for inventory processing.
// Preserve each item's data and assign the parent order ID.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct ProcessOrderItems final {
  template <typename Output>
  boost::asio::awaitable<void> operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::order_service::types::Order& value, Output&& out) const {
    (void)stream;
    for (auto item : value.items) {
      item.order_id = value.id;
      co_await out.out(context, std::move(item));
    }
  }
};

struct ProcessOrderItemsDependencies {};

inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItems>>
MakeProcessOrderItems(servicelib::Context context,
                      const servicelib::config::FlatMapStreamConfig& config,
                      servicelib::IServiceEnvironment& environment,
                      const ProcessOrderItemsDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;
  co_return std::make_unique<ProcessOrderItems>();
}

}  // namespace example::order_service::functions
