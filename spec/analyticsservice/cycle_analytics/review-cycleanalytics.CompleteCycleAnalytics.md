# Review: CompleteCycleAnalytics

| Field | Value |
|-------|-------|
| Task | `task-cycleanalytics.CompleteCycleAnalytics.md` |
| Subject | `analyticsservice/internal/functions/cycleanalytics/complete_cycle_analytics.hpp` |
| Identity | `analyticsservice/cppCoro/cycleanalytics/CompleteCycleAnalytics/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/cycleanalytics/complete_cycle_analytics.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<CompleteCycleAnalytics>> MakeCompleteCycleAnalytics(" / `analyticsservice/internal/functions/cycleanalytics/complete_cycle_analytics.hpp:35` "struct CompleteCycleAnalyticsDependencies {};" / `analyticsservice/internal/functions/cycleanalytics/complete_cycle_analytics.hpp:45` "co_return std::make_unique<CompleteCycleAnalytics>();" — `subject:e9a8fe1b8139 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/cycleanalytics/complete_cycle_analytics.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<CompleteCycleAnalytics>> MakeCompleteCycleAnalytics(" / `analyticsservice/internal/app/makers.generated.cpp:80` "return functions::MakeCompleteCycleAnalytics(std::move(context), config, environment, nullptr);" — `subject:e9a8fe1b8139 rule:dbc8eaff63e2`
