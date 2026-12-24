# Review: SubstreamAnalyticsInputSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.SubstreamAnalyticsInputSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/SubstreamAnalyticsInputSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:66` "inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsInputSource>> MakeSubstreamAnalyticsInputSource(" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:64` "struct SubstreamAnalyticsInputSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:74` "co_return std::make_unique<SubstreamAnalyticsInputSource>();" — `subject:2b7c48056729 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:66` "inline boost::asio::awaitable<std::unique_ptr<SubstreamAnalyticsInputSource>> MakeSubstreamAnalyticsInputSource(" / `analyticsservice/internal/app/makers.generated.cpp:206` "return functions::MakeSubstreamAnalyticsInputSource(std::move(context), config, environment, nullptr);" — `subject:2b7c48056729 rule:dbc8eaff63e2`
