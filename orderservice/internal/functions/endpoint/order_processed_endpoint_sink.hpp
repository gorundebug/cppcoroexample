#pragma once

#include <exception>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <variant>

#include <boost/asio/awaitable.hpp>
#include <boost/json.hpp>

#include <servicelib/datasink/kafka/librdkafka.hpp>
#include <servicelib/runtime/common.hpp>
#include <servicelib/runtime/config/endpoint_types.hpp>
#include <servicelib/runtime/environment/environment.hpp>

#include <example/model/types/order_processed.hpp>
#include <orderservice/internal/functions/log_error.hpp>

namespace example::order_service::functions {

// Exchange at-least-once OrderProcessed events keyed by order ID for
// partitioning. Include a stable event ID so consumers can recognize
// redelivery of the same result.
// Producers include the final status, processing time, total and confirmed
// item counts, and a failure reason for unsuccessful orders.
// Consumers decode the event and mark its Kafka message processed only after
// the pipeline handles it successfully.
struct OrderProcessedEndpointSink final {
  using State = std::monostate;

  explicit OrderProcessedEndpointSink(servicelib::log::Logger& logger)
      : logger_(&logger) {}

  boost::asio::awaitable<servicelib::BeginResult<State>> beginRequest(
      servicelib::MessageContext context, auto&) const {
    co_return servicelib::BeginResult<State>{std::move(context), {}};
  }

  boost::asio::awaitable<void> consumeMessage(
      servicelib::MessageContext, auto&, State&,
      const example::model::types::OrderProcessed& value,
      servicelib::datasink::kafka::SinkMessage<std::monostate>& message) const {
    message.key = value.order_id;
    message.value = boost::json::serialize(boost::json::value_from(value));
    message.send([logger = logger_](const auto& delivery)
                     -> boost::asio::awaitable<std::monostate> {
      if (delivery.error)
        LogError(*logger, "order event was not delivered", delivery.error);
      co_return std::monostate{};
    });
    co_return;
  }

  boost::asio::awaitable<void> endRequest(servicelib::MessageContext, auto&,
                                          std::exception_ptr, State&) const {
    co_return;
  }

 private:
  // Owned by the environment, which outlives the function.
  servicelib::log::Logger* logger_;
};

struct OrderProcessedEndpointSinkDependencies {};

inline boost::asio::awaitable<std::unique_ptr<OrderProcessedEndpointSink>>
MakeOrderProcessedEndpointSink(
    servicelib::Context context,
    const servicelib::config::KafkaEndpointConfig& config,
    servicelib::IServiceEnvironment& environment,
    const OrderProcessedEndpointSinkDependencies* dependencies) {
  (void)dependencies;
  (void)config;
  (void)context;
  co_return std::make_unique<OrderProcessedEndpointSink>(
      environment.getLogger());
}

}  // namespace example::order_service::functions
