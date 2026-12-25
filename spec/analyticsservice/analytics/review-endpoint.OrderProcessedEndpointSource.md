# Review: OrderProcessedEndpointSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.OrderProcessedEndpointSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/OrderProcessedEndpointSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:77` "inline boost::asio::awaitable<std::unique_ptr<OrderProcessedEndpointSource>> MakeOrderProcessedEndpointSource(" / `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:75` "struct OrderProcessedEndpointSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:83` "co_return std::make_unique<OrderProcessedEndpointSource>();" — `subject:27f9ecb29a89 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:77` "inline boost::asio::awaitable<std::unique_ptr<OrderProcessedEndpointSource>> MakeOrderProcessedEndpointSource(" / `analyticsservice/internal/app/makers.generated.cpp:89` "return functions::MakeOrderProcessedEndpointSource(std::move(context), config, environment, nullptr);" — `subject:27f9ecb29a89 rule:dbc8eaff63e2`
