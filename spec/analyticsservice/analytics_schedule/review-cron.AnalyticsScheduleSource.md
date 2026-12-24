# Review: AnalyticsScheduleSource

| Field | Value |
|-------|-------|
| Task | `task-cron.AnalyticsScheduleSource.md` |
| Subject | `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp` |
| Identity | `analyticsservice/cppCoro/cron/AnalyticsScheduleSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:40` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsScheduleSource>> MakeAnalyticsScheduleSource(" / `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:38` "struct AnalyticsScheduleSourceDependencies {};" / `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:48` "co_return std::make_unique<AnalyticsScheduleSource>();" — `subject:d1cea775c905 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/cron/analytics_schedule_source.hpp:40` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsScheduleSource>> MakeAnalyticsScheduleSource(" / `analyticsservice/internal/app/makers.generated.cpp:53` "return functions::MakeAnalyticsScheduleSource(std::move(context), config, environment, nullptr);" — `subject:d1cea775c905 rule:dbc8eaff63e2`
