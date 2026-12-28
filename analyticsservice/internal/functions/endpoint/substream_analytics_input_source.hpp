#pragma once

#include <exception>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>

#include <boost/asio/awaitable.hpp>

#include <servicelib/datasource/localsource/custom.hpp>
#include <servicelib/runtime/common.hpp>
#include <servicelib/runtime/config/endpoint_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <analyticsservice/internal/types/analytics_event.hpp>

namespace example::analytics_service::functions {

// Produce one analytics event with key substream and value 7 for the
// service-local SubStream example.
struct SubstreamAnalyticsInputSource final
    : public servicelib::datasource::localsource::DataProducer<
          example::analytics_service::types::AnalyticsEvent> {
  using State = std::monostate;

  boost::asio::awaitable<void> start(
      servicelib::Context,
      typename servicelib::datasource::localsource::DataProducer<
          example::analytics_service::types::AnalyticsEvent>::Consumer consumer)
      override {
    using Event = example::analytics_service::types::AnalyticsEvent;
    co_await consumer(
        servicelib::MessageContext{},
        servicelib::Payload<Event>::make(Event{"substream", 7, "input"}));
  }

  boost::asio::awaitable<void> stop(servicelib::Context) override { co_return; }

  int concurrency(auto&) const noexcept { return 0; }

  boost::asio::awaitable<servicelib::BeginResult<State>> beginRequest(
      servicelib::MessageContext context, auto&) const {
    co_return servicelib::BeginResult<State>{std::move(context), {}};
  }

  boost::asio::awaitable<void> consumeMessage(
      servicelib::MessageContext context, auto& stream, State&,
      const example::analytics_service::types::AnalyticsEvent& value,
      auto result) const {
    co_await stream.collect(std::move(context), value);
    result.done();
  }

  boost::asio::awaitable<std::string> getMessageId(
      servicelib::MessageContext, auto&, State&, const std::monostate&) const {
    co_return std::string{};
  }

  boost::asio::awaitable<void> endRequest(servicelib::MessageContext, auto&,
                                          std::exception_ptr, State&) const {
    co_return;
  }
};

struct SubstreamAnalyticsInputSourceDependencies {};

inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsInputSource>>
MakeSubstreamAnalyticsInputSource(
    servicelib::Context context,
    const servicelib::config::CustomEndpointConfig& config,
    servicelib::IServiceEnvironment& environment,
    const SubstreamAnalyticsInputSourceDependencies* dependencies) {
  (void)dependencies;
  (void)config;
  (void)context;

  (void)environment;
  co_return std::make_unique<SubstreamAnalyticsInputSource>();
}

}  // namespace example::analytics_service::functions
