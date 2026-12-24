# Review: BuildSubstreamAnalyticsResult

| Field | Value |
|-------|-------|
| Task | `task-substreamanalytics.BuildSubstreamAnalyticsResult.md` |
| Subject | `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp` |
| Identity | `analyticsservice/cppCoro/substreamanalytics/BuildSubstreamAnalyticsResult/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp:42` "inline boost::asio::awaitable<std::unique_ptr<BuildSubstreamAnalyticsResult>> MakeBuildSubstreamAnalyticsResult(" / `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp:40` "struct BuildSubstreamAnalyticsResultDependencies {};" / `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp:50` "co_return std::make_unique<BuildSubstreamAnalyticsResult>();" — `subject:1722cdcecb27 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp:42` "inline boost::asio::awaitable<std::unique_ptr<BuildSubstreamAnalyticsResult>> MakeBuildSubstreamAnalyticsResult(" / `analyticsservice/internal/app/makers.generated.cpp:71` "return functions::MakeBuildSubstreamAnalyticsResult(std::move(context), config, environment, nullptr);" — `subject:1722cdcecb27 rule:dbc8eaff63e2`
