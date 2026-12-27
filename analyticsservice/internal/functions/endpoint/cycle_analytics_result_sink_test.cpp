#include <gtest/gtest.h>

#include "analyticsservice/internal/functions/endpoint/cycle_analytics_result_sink.hpp"
#include "analyticsservice/internal/functions/test_stream.hpp"

namespace example::analytics_service::functions {

TEST(CycleAnalyticsResultSink, AcceptsExpectedResultAndRejectsIncorrectValue) {
  CycleAnalyticsResultSink function;
  test::Stream stream;
  const types::AnalyticsEvent good{"cycle", 3, "cycle"};
  const types::AnalyticsEvent bad{"cycle", 2, "cycle"};
  auto begin = test::Run(function.beginRequest({}, stream));
  EXPECT_NO_THROW(test::Run(
      function.consumeMessage(begin.context, stream, begin.state, good)));
  EXPECT_THROW(test::Run(function.consumeMessage(begin.context, stream,
                                                 begin.state, bad)),
               std::runtime_error);
  test::Run(function.endRequest(begin.context, stream, {}, begin.state));
}

}  // namespace example::analytics_service::functions
