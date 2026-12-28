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

#include <analyticsservice/internal/types/analytics_result.hpp>

namespace example::analytics_service::functions {

// Route analytics results with a total of at least 50 to the first branch and
// all others to the second branch.
//
// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct RouteAnalyticsResult final {
  std::size_t operator()(
      servicelib::MessageContext context, servicelib::IStream& stream,
      const example::analytics_service::types::AnalyticsResult& value) const {
    (void)context;
    (void)stream;
    return value.total >= 50 ? 0 : 1;
  }
};

struct RouteAnalyticsResultDependencies {};

inline boost::asio::awaitable<std::unique_ptr<RouteAnalyticsResult>>
MakeRouteAnalyticsResult(servicelib::Context context,
                         const servicelib::config::CaseStreamConfig& config,
                         servicelib::IServiceEnvironment& environment,
                         const RouteAnalyticsResultDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  (void)environment;

  co_return std::make_unique<RouteAnalyticsResult>();
}

}  // namespace example::analytics_service::functions
