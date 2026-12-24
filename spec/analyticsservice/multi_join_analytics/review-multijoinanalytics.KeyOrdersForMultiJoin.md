# Review: KeyOrdersForMultiJoin

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.KeyOrdersForMultiJoin.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/KeyOrdersForMultiJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyOrdersForMultiJoin>> MakeKeyOrdersForMultiJoin(" / `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:39` "struct KeyOrdersForMultiJoinDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:49` "co_return std::make_unique<KeyOrdersForMultiJoin>();" — `subject:6efcb306b07d rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_orders_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyOrdersForMultiJoin>> MakeKeyOrdersForMultiJoin(" / `analyticsservice/internal/app/makers.generated.cpp:152` "return functions::MakeKeyOrdersForMultiJoin(std::move(context), config, environment, nullptr);" — `subject:6efcb306b07d rule:dbc8eaff63e2`
