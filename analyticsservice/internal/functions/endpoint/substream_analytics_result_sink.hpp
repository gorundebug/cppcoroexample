#pragma once

#include <exception>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/common.hpp>
#include <servicelib/runtime/config/endpoint_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>
#include <servicelib/datasink/localsink/custom.hpp>

#include <analyticsservice/internal/types/analytics_result.hpp>


namespace example::analytics_service::functions {

struct SubstreamAnalyticsResultSink final
 {
  using State = std::monostate;

  boost::asio::awaitable<std::string> getStreamId(
      servicelib::MessageContext, const example::analytics_service::types::AnalyticsResult&) const {
    co_return std::string{};
  }

  boost::asio::awaitable<servicelib::BeginResult<State>> beginRequest(
      servicelib::MessageContext context, auto&) const {
    co_return servicelib::BeginResult<State>{std::move(context), {}};
  }

  boost::asio::awaitable<void> consumeMessage(
      servicelib::MessageContext, auto&, State&,
      const example::analytics_service::types::AnalyticsResult& value) const {
    if (value.key != "substream" || value.total != 14 ||
        value.kind != "substream") {
      throw std::runtime_error("unexpected substream analytics result");
    }
    co_return;
  }

  boost::asio::awaitable<void> endRequest(
      servicelib::MessageContext, auto&, std::exception_ptr,
      State&) const { co_return; }
};

struct SubstreamAnalyticsResultSinkDependencies {};

inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsResultSink>> MakeSubstreamAnalyticsResultSink(
    servicelib::Context context, const servicelib::config::CustomEndpointConfig& config, servicelib::IServiceEnvironment& environment,
    const SubstreamAnalyticsResultSinkDependencies* dependencies) {
  (void)dependencies;
  (void)config;
  (void)context;

  (void)environment;
  co_return std::make_unique<SubstreamAnalyticsResultSink>();
}

}  // namespace example::analytics_service::functions
