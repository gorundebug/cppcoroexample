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
#include <servicelib/runtime/consumer.hpp>
#include <servicelib/runtime/context.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <analyticsservice/internal/types/analytics_event.hpp>
#include <analyticsservice/internal/types/analytics_key.hpp>

namespace example::analytics_service::functions {

// Key the shipment analytics event for the multi-way join.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct KeyShipmentsForMultiJoin final {
  template <typename Output>
  boost::asio::awaitable<void> operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::analytics_service::types::AnalyticsEvent& value,
      Output&& out) const {
    (void)stream;
    co_await std::forward<Output>(out).out(
        std::move(context), servicelib::make_key_value(value.key, value));
  }
};

struct KeyShipmentsForMultiJoinDependencies {};

inline boost::asio::awaitable<std::unique_ptr<KeyShipmentsForMultiJoin>>
MakeKeyShipmentsForMultiJoin(
    servicelib::Context context,
    const servicelib::config::KeyByStreamConfig& config,
    servicelib::IServiceEnvironment& environment,
    const KeyShipmentsForMultiJoinDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;

  co_return std::make_unique<KeyShipmentsForMultiJoin>();
}

}  // namespace example::analytics_service::functions
