# Review: KeyOrdersForJoin

| Field | Value |
|-------|-------|
| Task | `task-joinanalytics.KeyOrdersForJoin.md` |
| Subject | `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp` |
| Identity | `analyticsservice/cppCoro/joinanalytics/KeyOrdersForJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyOrdersForJoin>> MakeKeyOrdersForJoin(" / `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:39` "struct KeyOrdersForJoinDependencies {};" / `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:49` "co_return std::make_unique<KeyOrdersForJoin>();" — `subject:faa726f63ba5 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/joinanalytics/key_orders_for_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyOrdersForJoin>> MakeKeyOrdersForJoin(" / `analyticsservice/internal/app/makers.generated.cpp:143` "return functions::MakeKeyOrdersForJoin(std::move(context), config, environment, nullptr);" — `subject:faa726f63ba5 rule:dbc8eaff63e2`
