# Review: AnalyticsOrdersSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.AnalyticsOrdersSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/AnalyticsOrdersSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:70` "struct AnalyticsOrdersSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:83` "co_return std::make_unique<AnalyticsOrdersSource>();" / `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:73` "MakeAnalyticsOrdersSource(" — `subject:674d2f913788 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:73` "MakeAnalyticsOrdersSource(" / `analyticsservice/internal/app/makers.generated.cpp:48` "MakeAnalyticsOrdersSource(" — `subject:674d2f913788 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:36` "Event{\"high-value\", 10, \"order\"}" / `analyticsservice/internal/functions/endpoint/analytics_orders_source.hpp:39` "Event{\"standard\", 1, \"order\"}" — "Nothing described is missing: both events have the described keys and values." — `subject:735cdd1f7c57 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/endpoint/analytics_orders_source_test.cpp:49` "EXPECT_EQ(actual[i].value, expected[i].value);" — "analytics_orders_source_test.cpp: updated, current; checks the exact events produced and completion only after the downstream received the value." — `subject:9391de1a9fdf rule:0216d2d38799`
