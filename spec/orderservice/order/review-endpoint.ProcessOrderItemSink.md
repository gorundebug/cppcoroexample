# Review: ProcessOrderItemSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.ProcessOrderItemSink.md` |
| Subject | `orderservice/internal/functions/endpoint/process_order_item_sink.hpp` |
| Identity | `orderservice/cppCoro/endpoint/ProcessOrderItemSink/sink` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:120` "struct ProcessOrderItemSinkDependencies {};" / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:123` "MakeProcessOrderItemSink(" / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:47` "return " — `subject:d6b375f113f7 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:123` "MakeProcessOrderItemSink(" / `orderservice/internal/app/makers.generated.cpp:99` "MakeProcessOrderItemSink(" — `subject:d6b375f113f7 rule:dbc8eaff63e2`
- [x] SA-ERROR-002 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:95` "LogError(*logger_, \"order item request failed\", error);" / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:106` "ErrorText(error)," / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:110` "LogError(*logger_, \"order item failure was not delivered\"," / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:111` "std::current_exception());" — `subject:92bda7b07a02 rule:c3948681de40`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:84` "state.unit_price," / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:104` "\"PROCESSING_ERROR\"," — "Nothing described is missing: the response is combined with the original item and a failed call gives a non-reserved result with its message." — `subject:3eb4e79b0c56 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink_test.cpp:66` "EXPECT_EQ(stream.values[1].status, \"PROCESSING_ERROR\");" — "process_order_item_sink_test.cpp: updated, current; checks the request, the combined response, the result of a failed call and its log." — `subject:91ce6307fe9c rule:0216d2d38799`
