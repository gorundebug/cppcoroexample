# Review: ProcessOrderItemSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.ProcessOrderItemSource.md` |
| Subject | `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp` |
| Identity | `inventoryservice/cppCoro/endpoint/ProcessOrderItemSource/source` |

- [x] SA-MAKER-003 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:94` "struct ProcessOrderItemSourceDependencies {};" / `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:106` "co_return std::make_unique<ProcessOrderItemSource>();" / `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:97` "MakeProcessOrderItemSource(" — `subject:3976fa3e1b4f rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:97` "MakeProcessOrderItemSource(" / `inventoryservice/internal/app/makers.generated.cpp:66` "MakeProcessOrderItemSource(" — `subject:3976fa3e1b4f rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:68` "request.quantity()," / `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:56` "response.set_available_qty(result.available_qty);" — "Nothing described is missing: the four request fields enter the graph and the three response fields are returned. Statements about the caller belong to ProcessOrderItemSink." — `subject:f1193f995164 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source_test.cpp:111` "EXPECT_THROW(" — "process_order_item_source_test.cpp: unchanged and current; checks the request fields, both outcomes of the response and the failed request." — `subject:90a450365c52 rule:0216d2d38799`
