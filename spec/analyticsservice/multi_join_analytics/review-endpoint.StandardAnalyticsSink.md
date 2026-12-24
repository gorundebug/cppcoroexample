# Review: StandardAnalyticsSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.StandardAnalyticsSink.md` |
| Subject | `analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/StandardAnalyticsSink/sink` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<StandardAnalyticsSink>> MakeStandardAnalyticsSink(" / `analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp:51` "struct StandardAnalyticsSinkDependencies {};" / `analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp:61` "co_return std::make_unique<StandardAnalyticsSink>();" — `subject:aa0d0fbd023a rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/standard_analytics_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<StandardAnalyticsSink>> MakeStandardAnalyticsSink(" / `analyticsservice/internal/app/makers.generated.cpp:242` "return functions::MakeStandardAnalyticsSink(std::move(context), config, environment, nullptr);" — `subject:aa0d0fbd023a rule:dbc8eaff63e2`
