# Review: RouteAnalyticsResult

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.RouteAnalyticsResult.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/route_analytics_result.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/RouteAnalyticsResult/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/route_analytics_result.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<RouteAnalyticsResult>> MakeRouteAnalyticsResult(" / `analyticsservice/internal/functions/multijoinanalytics/route_analytics_result.hpp:35` "struct RouteAnalyticsResultDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/route_analytics_result.hpp:45` "co_return std::make_unique<RouteAnalyticsResult>();" — `subject:ac56834d19e0 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/route_analytics_result.hpp:37` "inline boost::asio::awaitable<std::unique_ptr<RouteAnalyticsResult>> MakeRouteAnalyticsResult(" / `analyticsservice/internal/app/makers.generated.cpp:197` "return functions::MakeRouteAnalyticsResult(std::move(context), config, environment, nullptr);" — `subject:ac56834d19e0 rule:dbc8eaff63e2`
