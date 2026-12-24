# Review: KeyPaymentsForJoin

| Field | Value |
|-------|-------|
| Task | `task-joinanalytics.KeyPaymentsForJoin.md` |
| Subject | `analyticsservice/internal/functions/joinanalytics/key_payments_for_join.hpp` |
| Identity | `analyticsservice/cppCoro/joinanalytics/KeyPaymentsForJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/joinanalytics/key_payments_for_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyPaymentsForJoin>> MakeKeyPaymentsForJoin(" / `analyticsservice/internal/functions/joinanalytics/key_payments_for_join.hpp:39` "struct KeyPaymentsForJoinDependencies {};" / `analyticsservice/internal/functions/joinanalytics/key_payments_for_join.hpp:49` "co_return std::make_unique<KeyPaymentsForJoin>();" — `subject:b84f10d4f8e3 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/joinanalytics/key_payments_for_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyPaymentsForJoin>> MakeKeyPaymentsForJoin(" / `analyticsservice/internal/app/makers.generated.cpp:161` "return functions::MakeKeyPaymentsForJoin(std::move(context), config, environment, nullptr);" — `subject:b84f10d4f8e3 rule:dbc8eaff63e2`
