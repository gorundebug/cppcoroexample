# Review: KeyPaymentsForMultiJoin

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.KeyPaymentsForMultiJoin.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/key_payments_for_multi_join.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/KeyPaymentsForMultiJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_payments_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyPaymentsForMultiJoin>> MakeKeyPaymentsForMultiJoin(" / `analyticsservice/internal/functions/multijoinanalytics/key_payments_for_multi_join.hpp:39` "struct KeyPaymentsForMultiJoinDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/key_payments_for_multi_join.hpp:49` "co_return std::make_unique<KeyPaymentsForMultiJoin>();" — `subject:0e479ebf589a rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_payments_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyPaymentsForMultiJoin>> MakeKeyPaymentsForMultiJoin(" / `analyticsservice/internal/app/makers.generated.cpp:170` "return functions::MakeKeyPaymentsForMultiJoin(std::move(context), config, environment, nullptr);" — `subject:0e479ebf589a rule:dbc8eaff63e2`
