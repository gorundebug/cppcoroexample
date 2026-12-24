# Review: CycleAnalyticsInputSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.CycleAnalyticsInputSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/cycle_analytics_input_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/CycleAnalyticsInputSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/cycle_analytics_input_source.hpp:66` "inline boost::asio::awaitable<std::unique_ptr<CycleAnalyticsInputSource>> MakeCycleAnalyticsInputSource(" / `analyticsservice/internal/functions/endpoint/cycle_analytics_input_source.hpp:64` "struct CycleAnalyticsInputSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/cycle_analytics_input_source.hpp:74` "co_return std::make_unique<CycleAnalyticsInputSource>();" — `subject:5d5d5d63e92c rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/cycle_analytics_input_source.hpp:66` "inline boost::asio::awaitable<std::unique_ptr<CycleAnalyticsInputSource>> MakeCycleAnalyticsInputSource(" / `analyticsservice/internal/app/makers.generated.cpp:116` "return functions::MakeCycleAnalyticsInputSource(std::move(context), config, environment, nullptr);" — `subject:5d5d5d63e92c rule:dbc8eaff63e2`
