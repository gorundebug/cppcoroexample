# Review: JoinOrderPaymentAnalytics

| Field | Value |
|-------|-------|
| Task | `task-joinanalytics.JoinOrderPaymentAnalytics.md` |
| Subject | `analyticsservice/internal/functions/joinanalytics/join_order_payment_analytics.hpp` |
| Identity | `analyticsservice/cppCoro/joinanalytics/JoinOrderPaymentAnalytics/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/joinanalytics/join_order_payment_analytics.hpp:49` "inline boost::asio::awaitable<std::unique_ptr<JoinOrderPaymentAnalytics>> MakeJoinOrderPaymentAnalytics(" / `analyticsservice/internal/functions/joinanalytics/join_order_payment_analytics.hpp:47` "struct JoinOrderPaymentAnalyticsDependencies {};" / `analyticsservice/internal/functions/joinanalytics/join_order_payment_analytics.hpp:57` "co_return std::make_unique<JoinOrderPaymentAnalytics>();" — `subject:031ecc4aba06 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/joinanalytics/join_order_payment_analytics.hpp:49` "inline boost::asio::awaitable<std::unique_ptr<JoinOrderPaymentAnalytics>> MakeJoinOrderPaymentAnalytics(" / `analyticsservice/internal/app/makers.generated.cpp:134` "return functions::MakeJoinOrderPaymentAnalytics(std::move(context), config, environment, nullptr);" — `subject:031ecc4aba06 rule:dbc8eaff63e2`
