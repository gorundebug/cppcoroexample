# Review: AnalyticsScheduleSource

| Field | Value |
|-------|-------|
| Task | `task-cron.AnalyticsScheduleSource.md` |
| Subject | `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp` |
| Identity | `analyticsservice/cppCoro/cron/AnalyticsScheduleSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:41` "struct AnalyticsScheduleSourceDependencies {};" / `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:54` "co_return std::make_unique<AnalyticsScheduleSource>();" / `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:44` "MakeAnalyticsScheduleSource(" — `subject:b3b25223cd58 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:44` "MakeAnalyticsScheduleSource(" / `analyticsservice/internal/app/makers.generated.cpp:80` "MakeAnalyticsScheduleSource(" — `subject:b3b25223cd58 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:31` "\"analytics:\" + trigger.scheduleId" — "Nothing described is missing: the three parts are joined by colons." — `subject:2095875b3a0b rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source_test.cpp:28` "EXPECT_EQ(stream.values," — "analytics_schedule_source_test.cpp: unchanged and current; checks the exact message." — `subject:5bbad45086dc rule:0216d2d38799`
