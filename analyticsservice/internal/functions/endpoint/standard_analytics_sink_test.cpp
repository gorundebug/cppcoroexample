#include <gtest/gtest.h>

#include "analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp"
#include "analyticsservice/internal/functions/test_stream.hpp"

namespace example::analytics_service::functions {

TEST(StandardAnalyticsSink, AcceptsExpectedResultAndRejectsIncorrectValue) {
  StandardAnalyticsSink function;
  test::Stream stream;
  const types::AnalyticsResult good{"standard", 6, "multi"};
  const types::AnalyticsResult bad{"standard", 7, "multi"};
  auto begin = test::Run(function.beginRequest({}, stream));
  EXPECT_NO_THROW(test::Run(
      function.consumeMessage(begin.context, stream, begin.state, good)));
  EXPECT_THROW(test::Run(function.consumeMessage(begin.context, stream,
                                                 begin.state, bad)),
               std::runtime_error);
  test::Run(function.endRequest(begin.context, stream, {}, begin.state));
}

}  // namespace example::analytics_service::functions
