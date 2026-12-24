# Review: AnalyticsOrdersSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.AnalyticsOrdersSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/AnalyticsOrdersSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsOrdersSource>> MakeAnalyticsOrdersSource(" / `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:66` "struct AnalyticsOrdersSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:76` "co_return std::make_unique<AnalyticsOrdersSource>();" — `subject:76c4f8769be4 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsOrdersSource>> MakeAnalyticsOrdersSource(" / `analyticsservice/internal/app/makers.generated.cpp:35` "return functions::MakeAnalyticsOrdersSource(std::move(context), config, environment, nullptr);" — `subject:76c4f8769be4 rule:dbc8eaff63e2`
