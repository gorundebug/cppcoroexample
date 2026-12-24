# Review: ContinueCycleAnalytics

| Field | Value |
|-------|-------|
| Task | `task-cycleanalytics.ContinueCycleAnalytics.md` |
| Subject | `analyticsservice/internal/functions/cycleanalytics/continue_cycle_analytics.hpp` |
| Identity | `analyticsservice/cppCoro/cycleanalytics/ContinueCycleAnalytics/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/cycleanalytics/continue_cycle_analytics.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<ContinueCycleAnalytics>> MakeContinueCycleAnalytics(" / `analyticsservice/internal/functions/cycleanalytics/continue_cycle_analytics.hpp:35` "struct ContinueCycleAnalyticsDependencies {};" / `analyticsservice/internal/functions/cycleanalytics/continue_cycle_analytics.hpp:45` "co_return std::make_unique<ContinueCycleAnalytics>();" — `subject:d984ebe6694b rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/cycleanalytics/continue_cycle_analytics.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<ContinueCycleAnalytics>> MakeContinueCycleAnalytics(" / `analyticsservice/internal/app/makers.generated.cpp:98` "return functions::MakeContinueCycleAnalytics(std::move(context), config, environment, nullptr);" — `subject:d984ebe6694b rule:dbc8eaff63e2`
