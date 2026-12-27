#include <gtest/gtest.h>

#include "analyticsservice/internal/functions/cron/analytics_schedule_source.hpp"
#include "analyticsservice/internal/functions/test_stream.hpp"

namespace example::analytics_service::functions {

namespace {
struct ScheduleOutput {
  std::vector<std::string> values;
  boost::asio::awaitable<void> collect(servicelib::MessageContext,
                                       std::string value) {
    values.push_back(std::move(value));
    co_return;
  }
};
}  // namespace

TEST(AnalyticsScheduleSource, MapsScheduleIdentityToJob) {
  AnalyticsScheduleSource function;
  ScheduleOutput stream;
  const servicelib::ScheduleTrigger trigger{
      "trigger-1", "analytics", {}, {}, servicelib::ScheduleBackend::kLocal};
  auto begin = test::Run(function.beginRequest({}, stream));
  test::Run(
      function.consumeMessage(begin.context, stream, begin.state, trigger));
  test::Run(function.endRequest(begin.context, stream, {}, begin.state));
  EXPECT_EQ(stream.values,
            std::vector<std::string>{"analytics:analytics:trigger-1"});
}

}  // namespace example::analytics_service::functions
