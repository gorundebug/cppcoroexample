# Review: MultiJoinAnalyticsEvents

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.MultiJoinAnalyticsEvents.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/multi_join_analytics_events.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/MultiJoinAnalyticsEvents/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/multi_join_analytics_events.hpp:52` "inline boost::asio::awaitable<std::unique_ptr<MultiJoinAnalyticsEvents>> MakeMultiJoinAnalyticsEvents(" / `analyticsservice/internal/functions/multijoinanalytics/multi_join_analytics_events.hpp:50` "struct MultiJoinAnalyticsEventsDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/multi_join_analytics_events.hpp:60` "co_return std::make_unique<MultiJoinAnalyticsEvents>();" — `subject:78d4019d78d9 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/multi_join_analytics_events.hpp:52` "inline boost::asio::awaitable<std::unique_ptr<MultiJoinAnalyticsEvents>> MakeMultiJoinAnalyticsEvents(" / `analyticsservice/internal/app/makers.generated.cpp:188` "return functions::MakeMultiJoinAnalyticsEvents(std::move(context), config, environment, nullptr);" — `subject:78d4019d78d9 rule:dbc8eaff63e2`
