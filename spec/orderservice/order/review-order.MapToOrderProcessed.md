# Review: MapToOrderProcessed

| Field | Value |
|-------|-------|
| Task | `task-order.MapToOrderProcessed.md` |
| Subject | `orderservice/internal/functions/order/map_to_order_processed.hpp` |
| Identity | `orderservice/cppCoro/order/MapToOrderProcessed/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:68` "struct MapToOrderProcessedDependencies {};" / `orderservice/internal/functions/order/map_to_order_processed.hpp:80` "co_return std::make_unique<MapToOrderProcessed>();" / `orderservice/internal/functions/order/map_to_order_processed.hpp:71` "MakeMapToOrderProcessed(" — `subject:6169856f5988 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:71` "MakeMapToOrderProcessed(" / `orderservice/internal/app/makers.generated.cpp:51` "MakeMapToOrderProcessed(" — `subject:6169856f5988 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:47` "std::sort(item_ids.begin(), item_ids.end());" / `orderservice/internal/functions/order/map_to_order_processed.hpp:62` "value.status == \"CONFIRMED\" ? std::string{} : value.status," — "Nothing described is missing: the event ID consists of the order ID, the kind and the sorted item IDs; status, time, counts and failure reason are filled." — `subject:c1b6be40c0eb rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/order/map_to_order_processed_test.cpp:83` "EXPECT_EQ(timeout.event_id, \"7:order-17:timeout\");" — "map_to_order_processed_test.cpp: updated, current; checks the event ID, replay, a timeout, counts and the failure reason." — `subject:f12a8f57750b rule:0216d2d38799`
