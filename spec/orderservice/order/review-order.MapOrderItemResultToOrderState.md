# Review: MapOrderItemResultToOrderState

| Field | Value |
|-------|-------|
| Task | `task-order.MapOrderItemResultToOrderState.md` |
| Subject | `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp` |
| Identity | `orderservice/cppCoro/order/MapOrderItemResultToOrderState/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:48` "struct MapOrderItemResultToOrderStateDependencies {};" / `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:60` "co_return std::make_unique<MapOrderItemResultToOrderState>();" / `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:51` "MakeMapOrderItemResultToOrderState(" — `subject:7fb28d6fab27 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:51` "MakeMapOrderItemResultToOrderState(" / `orderservice/internal/app/makers.generated.cpp:35` "MakeMapOrderItemResultToOrderState(" — `subject:7fb28d6fab27 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:40` "value.reserved ? \"CONFIRMED\" : \"PARTIALLY_CONFIRMED\"," / `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:41` "{value}," — "Nothing described is missing: one result, its order ID, the status by reservation and the time are set." — `subject:5a5cfa3a8145 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state_test.cpp:60` "EXPECT_EQ(out.value->status, \"PARTIALLY_CONFIRMED\");" — "map_order_item_result_to_order_state_test.cpp: updated, current; checks both statuses, the item result and the time." — `subject:9623a6dc2427 rule:0216d2d38799`
