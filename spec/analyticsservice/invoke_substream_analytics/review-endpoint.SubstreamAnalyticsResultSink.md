# Review: SubstreamAnalyticsResultSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.SubstreamAnalyticsResultSink.md` |
| Subject | `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/SubstreamAnalyticsResultSink/sink` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsResultSink>> MakeSubstreamAnalyticsResultSink(" / `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:51` "struct SubstreamAnalyticsResultSinkDependencies {};" / `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:61` "co_return std::make_unique<SubstreamAnalyticsResultSink>();" — `subject:c149dcf7329d rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:53` "inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsResultSink>> MakeSubstreamAnalyticsResultSink(" / `analyticsservice/internal/app/makers.generated.cpp:251` "return functions::MakeSubstreamAnalyticsResultSink(std::move(context), config, environment, nullptr);" — `subject:c149dcf7329d rule:dbc8eaff63e2`
