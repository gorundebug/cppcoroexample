# Review: OrderProcessedEndpointSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.OrderProcessedEndpointSink.md` |
| Subject | `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp` |
| Identity | `orderservice/cppCoro/endpoint/OrderProcessedEndpointSink/sink` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:66` "struct OrderProcessedEndpointSinkDependencies {};" / `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:69` "MakeOrderProcessedEndpointSink(" / `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:38` "return " — `subject:83d9bb36423c rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:69` "MakeOrderProcessedEndpointSink(" / `orderservice/internal/app/makers.generated.cpp:132` "MakeOrderProcessedEndpointSink(" — `subject:83d9bb36423c rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:45` "message.key = value.order_id;" / `orderservice/internal/functions/endpoint/order_processed_endpoint_sink.hpp:46` "message.value =" — "Nothing described is missing: the complete event is sent with the order ID as the key. Statements about consumers belong to the source. Not mentioned: a failed delivery is logged and the order itself is not affected." — `subject:9b4a6db27839 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/endpoint/order_processed_endpoint_sink_test.cpp:138` "\"broker unavailable\"" — "order_processed_endpoint_sink_test.cpp: updated, current; checks the key, the complete payload and that a failed delivery is logged." — `subject:4d2e3a894dea rule:0216d2d38799`
