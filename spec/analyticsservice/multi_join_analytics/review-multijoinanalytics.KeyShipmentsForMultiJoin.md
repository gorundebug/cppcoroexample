# Review: KeyShipmentsForMultiJoin

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.KeyShipmentsForMultiJoin.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/KeyShipmentsForMultiJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:40` "struct KeyShipmentsForMultiJoinDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:53` "co_return std::make_unique<KeyShipmentsForMultiJoin>();" / `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:43` "MakeKeyShipmentsForMultiJoin(" — `subject:6bfa8a831d21 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:43` "MakeKeyShipmentsForMultiJoin(" / `analyticsservice/internal/app/makers.generated.cpp:308` "MakeKeyShipmentsForMultiJoin(" — `subject:6bfa8a831d21 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:36` "make_key_value(value.key, value)" — "Nothing described is missing: the event is keyed by its correlation key and passed on as it is." — `subject:5fda445be7cb rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join_test.cpp:20` "EXPECT_EQ(out.values[0].second.kind, value.kind);" — "key_shipments_for_multi_join_test.cpp: unchanged and current; checks the key and every field of the value." — `subject:6d35716bf6d7 rule:0216d2d38799`
