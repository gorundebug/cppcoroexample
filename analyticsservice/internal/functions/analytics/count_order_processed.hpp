#pragma once

#include <chrono>
#include <memory>
#include <cstddef>
#include <cstdint>
#include <stdexcept>
#include <tuple>
#include <utility>
#include <vector>

#include <boost/asio/awaitable.hpp>

#include <servicelib/runtime/context.hpp>
#include <servicelib/runtime/base.hpp>
#include <servicelib/runtime/config/stream_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <example/model/types/order_processed.hpp>


namespace example::analytics_service::functions {

// User-owned callable. Its operator is checked by servicelib::StreamFunction
// when the generated stream graph binds it to an operator.
struct CountOrderProcessed final {
  CountOrderProcessed(std::unique_ptr<servicelib::metrics::Int64Counter> successful,
                      std::unique_ptr<servicelib::metrics::Int64Counter> unsuccessful)
      : successful_(std::move(successful)), unsuccessful_(std::move(unsuccessful)) {}

  template <typename Output, typename ErrorOutput>
  boost::asio::awaitable<void> operator()(servicelib::MessageContext context,
                  servicelib::IStream& stream,
                  const example::model::types::OrderProcessed& value,
                  Output&& out,
                  ErrorOutput&& errors) const {
    (void)stream;
    (void)errors;
    auto& counter = value.status == "CONFIRMED" ? successful_ : unsuccessful_;
    counter->inc();
    co_await out.out(std::move(context), value);
  }

 private:
  std::unique_ptr<servicelib::metrics::Int64Counter> successful_;
  std::unique_ptr<servicelib::metrics::Int64Counter> unsuccessful_;
};

struct CountOrderProcessedDependencies {};

inline boost::asio::awaitable<std::unique_ptr<CountOrderProcessed>> MakeCountOrderProcessed(
    servicelib::Context context, const servicelib::config::ProcessStreamConfig& config, servicelib::IServiceEnvironment& environment,
    const CountOrderProcessedDependencies* dependencies) {
  (void)config;
  (void)dependencies;
  (void)context;
  auto metrics = environment.getMetrics().scope("analytics", {});
  co_return std::make_unique<CountOrderProcessed>(
      metrics->counter("orders_total", "Number of processed orders by result", {{"result", "successful"}}),
      metrics->counter("orders_total", "Number of processed orders by result", {{"result", "unsuccessful"}}));
}

}  // namespace example::analytics_service::functions
