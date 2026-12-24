# Review: OrderProcessedEndpointSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.OrderProcessedEndpointSink.md` |
| Subject | `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp` |
| Identity | `orderservice/cppCoro/endpoint/OrderProcessedEndpointSink/sink` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:56` "inline boost::asio::awaitable<std::unique_ptr<OrderProcessedEndpointSink>> MakeOrderProcessedEndpointSink(" / `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:54` "struct OrderProcessedEndpointSinkDependencies {};" / `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:62` "co_return std::make_unique<OrderProcessedEndpointSink>();" — `subject:31e25089d890 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:56` "inline boost::asio::awaitable<std::unique_ptr<OrderProcessedEndpointSink>> MakeOrderProcessedEndpointSink(" / `orderservice/internal/app/makers.generated.cpp:80` "return functions::MakeOrderProcessedEndpointSink(std::move(context), config, environment, nullptr);" — `subject:31e25089d890 rule:dbc8eaff63e2`
