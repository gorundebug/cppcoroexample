# Review: HighValueAnalyticsSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.HighValueAnalyticsSink.md` |
| Subject | `analyticsservice/internal/functions/endpoint/high_value_analytics_sink.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/HighValueAnalyticsSink/sink` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/high_value_analytics_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<HighValueAnalyticsSink>> MakeHighValueAnalyticsSink(" / `analyticsservice/internal/functions/endpoint/high_value_analytics_sink.hpp:51` "struct HighValueAnalyticsSinkDependencies {};" / `analyticsservice/internal/functions/endpoint/high_value_analytics_sink.hpp:61` "co_return std::make_unique<HighValueAnalyticsSink>();" — `subject:5af963f4bb9a rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/high_value_analytics_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<HighValueAnalyticsSink>> MakeHighValueAnalyticsSink(" / `analyticsservice/internal/app/makers.generated.cpp:224` "return functions::MakeHighValueAnalyticsSink(std::move(context), config, environment, nullptr);" — `subject:5af963f4bb9a rule:dbc8eaff63e2`
