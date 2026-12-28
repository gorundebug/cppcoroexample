# Review: AnalyticsPaymentsSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.AnalyticsPaymentsSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/AnalyticsPaymentsSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:70` "struct AnalyticsPaymentsSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:83` "co_return std::make_unique<AnalyticsPaymentsSource>();" / `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:73` "MakeAnalyticsPaymentsSource(" — `subject:a47e82625d44 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:73` "MakeAnalyticsPaymentsSource(" / `analyticsservice/internal/app/makers.generated.cpp:64` "MakeAnalyticsPaymentsSource(" — `subject:a47e82625d44 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:36` "Event{\"high-value\", 20, \"payment\"}" / `analyticsservice/internal/functions/endpoint/analytics_payments_source.hpp:39` "Event{\"standard\", 2, \"payment\"}" — "Nothing described is missing: both events have the described keys and values." — `subject:e6de16b25433 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/endpoint/analytics_payments_source_test.cpp:49` "EXPECT_EQ(actual[i].value, expected[i].value);" — "analytics_payments_source_test.cpp: updated, current; checks the exact events produced and completion only after the downstream received the value." — `subject:f22b819ab0e0 rule:0216d2d38799`
