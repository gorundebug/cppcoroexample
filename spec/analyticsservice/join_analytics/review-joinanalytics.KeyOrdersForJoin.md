# Review: KeyOrdersForJoin

| Field | Value |
|-------|-------|
| Task | `task-joinanalytics.KeyOrdersForJoin.md` |
| Subject | `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp` |
| Identity | `analyticsservice/cppCoro/joinanalytics/KeyOrdersForJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:40` "struct KeyOrdersForJoinDependencies {};" / `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:52` "co_return std::make_unique<KeyOrdersForJoin>();" / `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:43` "MakeKeyOrdersForJoin(" — `subject:36492902ad81 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:43` "MakeKeyOrdersForJoin(" / `analyticsservice/internal/app/makers.generated.cpp:244` "MakeKeyOrdersForJoin(" — `subject:36492902ad81 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:36` "make_key_value(value.key, value)" — "Nothing described is missing: the event is keyed by its correlation key and passed on as it is." — `subject:db427a56e2e0 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join_test.cpp:20` "EXPECT_EQ(out.values[0].second.kind, value.kind);" — "key_orders_for_join_test.cpp: unchanged and current; checks the key and every field of the value." — `subject:93ed082bd181 rule:0216d2d38799`
