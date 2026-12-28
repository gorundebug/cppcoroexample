#pragma once

#include <memory>
#include <utility>
#include <variant>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/common.hpp>
#include <servicelib/runtime/config/endpoint_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>
#include <servicelib/runtime/schedule.hpp>

#include <example/model/types/automation_job.hpp>

namespace example::analytics_service::functions {

// Create an analytics job message for the local scheduled firing: the word
// analytics, the schedule ID and the trigger ID, joined by colons.
struct AnalyticsScheduleSource final {
  using State = std::monostate;

  boost::asio::awaitable<servicelib::BeginResult<State>> beginRequest(
      servicelib::MessageContext context, auto&) const {
    co_return servicelib::BeginResult<State>{std::move(context), {}};
  }

  boost::asio::awaitable<void> consumeMessage(
      servicelib::MessageContext context, auto& sc, State&,
      const servicelib::ScheduleTrigger& trigger) const {
    co_await sc.collect(std::move(context), "analytics:" + trigger.scheduleId +
                                                ":" + trigger.triggerId);
  }

  boost::asio::awaitable<void> endRequest(servicelib::MessageContext, auto&,
                                          std::exception_ptr, State&) const {
    co_return;
  }
};

struct AnalyticsScheduleSourceDependencies {};

inline boost::asio::awaitable<std::unique_ptr<AnalyticsScheduleSource>>
MakeAnalyticsScheduleSource(
    servicelib::Context context,
    const servicelib::config::CronEndpointConfig& config,
    servicelib::IServiceEnvironment& environment,
    const AnalyticsScheduleSourceDependencies* dependencies) {
  (void)dependencies;
  (void)config;
  (void)context;

  (void)environment;
  co_return std::make_unique<AnalyticsScheduleSource>();
}

}  // namespace example::analytics_service::functions
