# Review: ProcessOrderItems

| Field | Value |
|-------|-------|
| Task | `task-order.ProcessOrderItems.md` |
| Subject | `orderservice/internal/functions/order/process_order_items.hpp` |
| Identity | `orderservice/cppCoro/order/ProcessOrderItems/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/process_order_items.hpp:41` "struct ProcessOrderItemsDependencies {};" / `orderservice/internal/functions/order/process_order_items.hpp:52` "co_return std::make_unique<ProcessOrderItems>();" / `orderservice/internal/functions/order/process_order_items.hpp:44` "MakeProcessOrderItems(" — `subject:fc8f1654abbb rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/process_order_items.hpp:44` "MakeProcessOrderItems(" / `orderservice/internal/app/makers.generated.cpp:115` "MakeProcessOrderItems(" — `subject:fc8f1654abbb rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/order/process_order_items.hpp:35` "item.order_id = value.id;" — "Nothing described is missing: every item is emitted as a copy with the parent order ID." — `subject:10246a7d3b85 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/order/process_order_items_test.cpp:43` "EXPECT_EQ(out.values[1].order_id, \"order-1\");" — "process_order_items_test.cpp: updated, current; checks one copy per item with the parent order ID." — `subject:4e7003131e0c rule:0216d2d38799`
