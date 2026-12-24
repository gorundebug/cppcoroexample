# Review: JoinedAnalyticsSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.JoinedAnalyticsSink.md` |
| Subject | `analyticsservice/internal/functions/endpoint/joined_analytics_sink.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/JoinedAnalyticsSink/sink` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/joined_analytics_sink.hpp:54` "inline boost::asio::awaitable<std::unique_ptr<JoinedAnalyticsSink>> MakeJoinedAnalyticsSink(" / `analyticsservice/internal/functions/endpoint/joined_analytics_sink.hpp:52` "struct JoinedAnalyticsSinkDependencies {};" / `analyticsservice/internal/functions/endpoint/joined_analytics_sink.hpp:62` "co_return std::make_unique<JoinedAnalyticsSink>();" — `subject:8d368283d1e3 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/joined_analytics_sink.hpp:54` "inline boost::asio::awaitable<std::unique_ptr<JoinedAnalyticsSink>> MakeJoinedAnalyticsSink(" / `analyticsservice/internal/app/makers.generated.cpp:233` "return functions::MakeJoinedAnalyticsSink(std::move(context), config, environment, nullptr);" — `subject:8d368283d1e3 rule:dbc8eaff63e2`
