# Review: KeyOrdersForMultiJoin

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.KeyOrdersForMultiJoin.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/KeyOrdersForMultiJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:40` "struct KeyOrdersForMultiJoinDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:53` "co_return std::make_unique<KeyOrdersForMultiJoin>();" / `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:43` "MakeKeyOrdersForMultiJoin(" — `subject:d85d1d857000 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:43` "MakeKeyOrdersForMultiJoin(" / `analyticsservice/internal/app/makers.generated.cpp:260` "MakeKeyOrdersForMultiJoin(" — `subject:d85d1d857000 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:36` "make_key_value(value.key, value)" — "Nothing described is missing: the event is keyed by its correlation key and passed on as it is." — `subject:04e8d5d4bab8 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join_test.cpp:20` "EXPECT_EQ(out.values[0].second.kind, value.kind);" — "key_orders_for_multi_join_test.cpp: unchanged and current; checks the key and every field of the value." — `subject:d2dc6b6291f9 rule:0216d2d38799`
