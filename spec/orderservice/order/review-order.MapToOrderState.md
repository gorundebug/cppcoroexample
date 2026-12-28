# Review: MapToOrderState

| Field | Value |
|-------|-------|
| Task | `task-order.MapToOrderState.md` |
| Subject | `orderservice/internal/functions/order/map_to_order_state.hpp` |
| Identity | `orderservice/cppCoro/order/MapToOrderState/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_to_order_state.hpp:49` "struct MapToOrderStateDependencies {};" / `orderservice/internal/functions/order/map_to_order_state.hpp:60` "co_return std::make_unique<MapToOrderState>();" / `orderservice/internal/functions/order/map_to_order_state.hpp:52` "MakeMapToOrderState(" — `subject:bf1410267c58 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_to_order_state.hpp:52` "MakeMapToOrderState(" / `orderservice/internal/app/makers.generated.cpp:67` "MakeMapToOrderState(" — `subject:bf1410267c58 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/order/map_to_order_state.hpp:41` "\"TIMED_OUT\"," / `orderservice/internal/functions/order/map_to_order_state.hpp:43` "value.total_amount," — "Nothing described is missing: the order ID, total and time are set and no item results are added." — `subject:71b370440aeb rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/order/map_to_order_state_test.cpp:39` "EXPECT_DOUBLE_EQ(out.value->total_amount, 42.5);" — "map_to_order_state_test.cpp: updated, current; checks the complete timeout result and its time." — `subject:c86ef019bb21 rule:0216d2d38799`
