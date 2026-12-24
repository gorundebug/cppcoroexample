# Review: AnalyticsPaymentsSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.AnalyticsPaymentsSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/AnalyticsPaymentsSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsPaymentsSource>> MakeAnalyticsPaymentsSource(" / `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:66` "struct AnalyticsPaymentsSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:76` "co_return std::make_unique<AnalyticsPaymentsSource>();" — `subject:9d33f2b85a78 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsPaymentsSource>> MakeAnalyticsPaymentsSource(" / `analyticsservice/internal/app/makers.generated.cpp:44` "return functions::MakeAnalyticsPaymentsSource(std::move(context), config, environment, nullptr);" — `subject:9d33f2b85a78 rule:dbc8eaff63e2`
