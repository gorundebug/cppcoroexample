#include <gtest/gtest.h>

#include "analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp"
#include "analyticsservice/internal/functions/test_stream.hpp"

namespace example::analytics_service::functions {

namespace {
struct Results {
  bool* complete;
  void done() { *complete = true; }
};
struct InputStream {
  bool* complete;
  std::vector<types::AnalyticsEvent> values;
  boost::asio::awaitable<void> collect(servicelib::MessageContext,
                                       const types::AnalyticsEvent& value) {
    EXPECT_FALSE(*complete);
    co_await boost::asio::post(boost::asio::use_awaitable);
    EXPECT_FALSE(*complete);
    values.push_back(value);
    co_return;
  }
};
}  // namespace

TEST(AnalyticsShipmentsSource, ProducesExpectedValues) {
  AnalyticsShipmentsSource function;
  using Event = types::AnalyticsEvent;
  const std::vector<Event> expected{{"high-value", 30, "shipment"},
                                    {"standard", 3, "shipment"}};
  std::vector<Event> actual;
  std::size_t active = 0;
  auto receive =
      [&](servicelib::MessageContext,
          servicelib::Payload<Event> value) -> boost::asio::awaitable<void> {
    ++active;
    EXPECT_EQ(active, 1U);
    co_await boost::asio::post(boost::asio::use_awaitable);
    actual.push_back(value.get());
    --active;
    co_return;
  };
  test::Run(function.start({}, receive));
  EXPECT_EQ(active, 0U);
  ASSERT_EQ(actual.size(), expected.size());
  for (std::size_t i = 0; i < expected.size(); ++i) {
    EXPECT_EQ(actual[i].key, expected[i].key);
    EXPECT_EQ(actual[i].value, expected[i].value);
    EXPECT_EQ(actual[i].kind, expected[i].kind);
  }
  test::Run(function.stop({}));
}

TEST(AnalyticsShipmentsSource, CompletesAfterDownstreamReceivesValue) {
  AnalyticsShipmentsSource function;
  bool complete = false;
  InputStream stream{&complete, {}};
  const types::AnalyticsEvent value{"sample", 42, "event"};
  auto begin = test::Run(function.beginRequest({}, stream));
  test::Run(function.consumeMessage(begin.context, stream, begin.state, value,
                                    Results{&complete}));
  EXPECT_TRUE(complete);
  ASSERT_EQ(stream.values.size(), 1U);
  EXPECT_EQ(stream.values[0].key, value.key);
  EXPECT_EQ(stream.values[0].value, value.value);
  EXPECT_EQ(stream.values[0].kind, value.kind);
  test::Run(function.endRequest(begin.context, stream, {}, begin.state));
}

}  // namespace example::analytics_service::functions
