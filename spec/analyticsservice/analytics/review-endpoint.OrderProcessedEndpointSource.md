# Review: OrderProcessedEndpointSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.OrderProcessedEndpointSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/OrderProcessedEndpointSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:84` "struct OrderProcessedEndpointSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:96` "co_return std::make_unique<OrderProcessedEndpointSource>();" / `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:87` "MakeOrderProcessedEndpointSource(" — `subject:3f48516565ba rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:87` "MakeOrderProcessedEndpointSource(" / `analyticsservice/internal/app/makers.generated.cpp:146` "MakeOrderProcessedEndpointSource(" — `subject:3f48516565ba rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:58` "if (value.event_id.empty())" / `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source.hpp:65` "message.markMessage(\"processed\");" — "Nothing described is missing: the event is decoded and its message is marked in the result callback. Statements about producers belong to the sink. Not mentioned: an event without an ID is rejected." — `subject:2c87a0e07492 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/endpoint/order_processed_endpoint_source_test.cpp:110` "EXPECT_FALSE(marked.has_value());" — "order_processed_endpoint_source_test.cpp: updated, current; checks decoding, marking only after the result, malformed events and the error output." — `subject:14cb0473e640 rule:0216d2d38799`
