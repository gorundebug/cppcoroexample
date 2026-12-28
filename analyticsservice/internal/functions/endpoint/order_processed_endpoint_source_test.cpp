#include <concepts>
#include <exception>
#include <functional>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

#include <gtest/gtest.h>

#include <boost/asio/co_spawn.hpp>
#include <boost/asio/io_context.hpp>
#include <boost/asio/use_future.hpp>

#include "analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp"
#include "analyticsservice/internal/functions/test_stream.hpp"

namespace example::analytics_service::functions {

struct TransportErrorStream {
  std::exception_ptr error;
  boost::asio::awaitable<void> collectError(servicelib::MessageContext,
                                            std::exception_ptr value) {
    error = std::move(value);
    co_return;
  }
};

TEST(OrderProcessedEndpointSource, Contract) {
  static_assert(std::default_initializable<OrderProcessedEndpointSource>);
  boost::asio::io_context executor;
  TransportErrorStream stream;
  const auto error =
      std::make_exception_ptr(std::runtime_error("broker unavailable"));
  OrderProcessedEndpointSource handler;
  auto done = boost::asio::co_spawn(
      executor, handler.onError(servicelib::MessageContext{}, stream, error),
      boost::asio::use_future);
  executor.run();
  done.get();
  EXPECT_EQ(stream.error, error);
}

namespace {
using OrderProcessed = example::model::types::OrderProcessed;
using servicelib::datasource::kafka::ConsumerMessage;

struct EventStream {
  std::vector<OrderProcessed> values;
  boost::asio::awaitable<void> collect(servicelib::MessageContext,
                                       OrderProcessed value) {
    values.push_back(std::move(value));
    co_return;
  }
};

struct CallbackState {
  std::string message_id;
  std::function<boost::asio::awaitable<bool>(const OrderProcessed&)> callback;
  bool done{};
};

struct Results {
  std::shared_ptr<CallbackState> shared;
  template <typename Callback>
  void setResultCallback(const std::string& message_id, Callback callback) {
    shared->message_id = message_id;
    shared->callback =
        [callback = std::move(callback)](const OrderProcessed& value) mutable
        -> boost::asio::awaitable<bool> {
      int unused_stream = 0;
      OrderProcessedEndpointSource::State unused_state;
      co_return co_await callback(servicelib::MessageContext{}, unused_stream,
                                  unused_state, value);
    };
  }
  void done() { shared->done = true; }
};

constexpr auto kEvent = R"({"order_id":"order-1","event_id":"event-1",
  "status":"PARTIALLY_CONFIRMED","processed_at":"2026-08-24T00:00:00Z",
  "total_items":2,"confirmed_items":1,"failure_reason":"PARTIALLY_CONFIRMED"})";
}  // namespace

TEST(OrderProcessedEndpointSource, MarksTheMessageOnlyAfterTheResult) {
  std::optional<std::string> marked;
  const ConsumerMessage message{
      "order-1", kEvent, "orders", 0, 1, {}, [&](std::string metadata) {
        marked = std::move(metadata);
      }};
  OrderProcessedEndpointSource handler;
  EventStream stream;
  OrderProcessedEndpointSource::State state;
  auto result = std::make_shared<CallbackState>();
  test::Run(
      handler.consumeMessage({}, stream, state, message, Results{result}));
  ASSERT_EQ(stream.values.size(), 1U);
  const auto& value = stream.values[0];
  EXPECT_EQ(value.order_id, "order-1");
  EXPECT_EQ(value.status, "PARTIALLY_CONFIRMED");
  EXPECT_EQ(value.processed_at, "2026-08-24T00:00:00Z");
  EXPECT_EQ(value.total_items, 2U);
  EXPECT_EQ(value.confirmed_items, 1U);
  EXPECT_EQ(value.failure_reason, "PARTIALLY_CONFIRMED");
  EXPECT_EQ(result->message_id, "event-1");
  EXPECT_EQ(test::Run(handler.getMessageId({}, stream, state, value)),
            "event-1");
  EXPECT_FALSE(marked.has_value());
  EXPECT_TRUE(test::Run(result->callback(value)));
  EXPECT_EQ(marked, "processed");
  EXPECT_TRUE(result->done);
  result->callback = {};
}

TEST(OrderProcessedEndpointSource, RejectsMalformedEvents) {
  OrderProcessedEndpointSource handler;
  EventStream stream;
  OrderProcessedEndpointSource::State state;
  for (const auto* body :
       {"", "not json", "{}",
        R"({"order_id":"order-1","event_id":"","status":"CONFIRMED",
            "processed_at":"2026-08-24T00:00:00Z","total_items":1,
            "confirmed_items":1,"failure_reason":""})"}) {
    const ConsumerMessage message{"order-1", body, "orders", 0, 1};
    EXPECT_THROW(test::Run(handler.consumeMessage(
                     {}, stream, state, message,
                     Results{std::make_shared<CallbackState>()})),
                 std::exception)
        << body;
  }
  EXPECT_TRUE(stream.values.empty());
}

}  // namespace example::analytics_service::functions
