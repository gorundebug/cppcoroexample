# Review: AdvanceCycleAnalytics

| Field | Value |
|-------|-------|
| Task | `task-cycleanalytics.AdvanceCycleAnalytics.md` |
| Subject | `analyticsservice/internal/functions/cycleanalytics/advance_cycle_analytics.hpp` |
| Identity | `analyticsservice/cppCoro/cycleanalytics/AdvanceCycleAnalytics/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/cycleanalytics/advance_cycle_analytics.hpp:40` "inline boost::asio::awaitable<std::unique_ptr<AdvanceCycleAnalytics>> MakeAdvanceCycleAnalytics(" / `analyticsservice/internal/functions/cycleanalytics/advance_cycle_analytics.hpp:38` "struct AdvanceCycleAnalyticsDependencies {};" / `analyticsservice/internal/functions/cycleanalytics/advance_cycle_analytics.hpp:48` "co_return std::make_unique<AdvanceCycleAnalytics>();" — `subject:6bd638d07b68 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/cycleanalytics/advance_cycle_analytics.hpp:40` "inline boost::asio::awaitable<std::unique_ptr<AdvanceCycleAnalytics>> MakeAdvanceCycleAnalytics(" / `analyticsservice/internal/app/makers.generated.cpp:26` "return functions::MakeAdvanceCycleAnalytics(std::move(context), config, environment, nullptr);" — `subject:6bd638d07b68 rule:dbc8eaff63e2`
