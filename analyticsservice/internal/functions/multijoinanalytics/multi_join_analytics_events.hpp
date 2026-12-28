#pragma once

#include <chrono>
#include <cstddef>
#include <exception>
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

#include <analyticsservice/internal/functions/log_error.hpp>
#include <analyticsservice/internal/types/analytics_event.hpp>
#include <analyticsservice/internal/types/analytics_key.hpp>
#include <analyticsservice/internal/types/analytics_result.hpp>

namespace example::analytics_service::functions {

// Combine matching order, payment, and shipment analytics events.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct MultiJoinAnalyticsEvents final {
  explicit MultiJoinAnalyticsEvents(servicelib::log::Logger& logger)
      : logger_(&logger) {}

  template <typename Values, typename Output>
  boost::asio::awaitable<bool> operator()(servicelib::MessageContext context,
                                          servicelib::IStream& stream,
                                          std::string& key, Values& values,
                                          Output&& out,
                                          std::exception_ptr error) const {
    if (error) {
      LogError(*logger_, "join of analytics events failed", error);
      co_return false;
    }
    (void)stream;
    const auto& orders = std::get<0>(values);
    const auto& payments = std::get<1>(values);
    const auto& shipments = std::get<2>(values);
    if (orders.empty() || payments.empty() || shipments.empty())
      co_return false;
    co_await std::forward<Output>(out).out(
        std::move(context), example::analytics_service::types::AnalyticsResult{
                                key,
                                orders.front().value + payments.front().value +
                                    shipments.front().value,
                                "multi"});
    co_return true;
  }

 private:
  // Owned by the environment, which outlives the function.
  servicelib::log::Logger* logger_;
};

struct MultiJoinAnalyticsEventsDependencies {};

inline boost::asio::awaitable<std::unique_ptr<MultiJoinAnalyticsEvents>>
MakeMultiJoinAnalyticsEvents(
    servicelib::Context context,
    const servicelib::config::MultiJoinStreamConfig& config,
    servicelib::IServiceEnvironment& environment,
    const MultiJoinAnalyticsEventsDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;

  co_return std::make_unique<MultiJoinAnalyticsEvents>(environment.getLogger());
}

}  // namespace example::analytics_service::functions
