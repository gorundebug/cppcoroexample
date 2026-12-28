#include <chrono>
#include <future>
#include <memory>
#include <stdexcept>

#include <gtest/gtest.h>
#include <boost/asio/co_spawn.hpp>
#include <boost/asio/io_context.hpp>
#include <boost/asio/use_future.hpp>

#include <servicelib/runtime/detail/sync.hpp>

#include "analyticsservice/internal/app/bindings.generated.hpp"
#include "analyticsservice/internal/app/substreams.generated.hpp"

namespace example::analytics_service::app {
namespace {

struct CallState {
  servicelib::detail::SingleUseEvent resume;
  bool entered{};
  int result{};
};

class SuspendedSubStream final : public servicelib::ISubStream<int, int> {
 public:
  explicit SuspendedSubStream(CallState& state) : state_(state) {}

  boost::asio::awaitable<void> consume(
      servicelib::MessageContext, servicelib::Payload<int> value,
      std::shared_ptr<servicelib::SubStreamCollector<int>>) override {
    state_.entered = true;
    co_await state_.resume.AsyncWait();
    state_.result = value.get();
  }

 private:
  CallState& state_;
};

TEST(CoroutineBindings, SubStreamKeepsNodeAliveUntilAwaitedCallFinishes) {
  boost::asio::io_context io;
  CallState state;
  auto stream = std::make_shared<SuspendedSubStream>(state);
  std::weak_ptr<SuspendedSubStream> lifetime = stream;
  SubStreamHandle<int, int> handle;
  handle.bind(stream);
  auto completed = boost::asio::co_spawn(
      io, handle.consume({}, servicelib::Payload<int>::make(42), nullptr),
      boost::asio::use_future);
  io.poll();
  EXPECT_TRUE(state.entered);
  EXPECT_EQ(completed.wait_for(std::chrono::seconds{0}),
            std::future_status::timeout);
  stream.reset();
  EXPECT_FALSE(lifetime.expired());
  state.resume.Send();
  io.restart();
  io.run();
  EXPECT_NO_THROW(completed.get());
  EXPECT_EQ(state.result, 42);
  EXPECT_TRUE(lifetime.expired());
}

TEST(CoroutineBindings, UnboundSubStreamReportsFailureToAwaiter) {
  boost::asio::io_context io;
  SubStreamHandle<int, int> handle;
  auto completed = boost::asio::co_spawn(
      io, handle.consume({}, servicelib::Payload<int>::make(42), nullptr),
      boost::asio::use_future);
  io.run();
  EXPECT_THROW(completed.get(), std::logic_error);
}

TEST(CoroutineBindings, SinkBindingWithoutEndpointReportsFailure) {
  WriteCycleAnalyticsSinkBinding binding;
  WriteCycleAnalyticsSinkBinding::Function function{&binding};
  const types::AnalyticsEvent value{};
  EXPECT_THROW((void)function({}, value), std::logic_error);
}

}  // namespace
}  // namespace example::analytics_service::app
