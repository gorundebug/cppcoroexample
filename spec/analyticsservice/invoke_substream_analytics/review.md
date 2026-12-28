# Review: review

- [x] SA-GRAPH-002 — `analyticsService/invokeSubstreamAnalytics` — ok — `graph/example.generated.yaml:693` "invokeSubstreamAnalytics:" / `graph/example.generated.yaml:702` "type: Map" / `graph/example.generated.yaml:701` "source: substreamAnalyticsInput" — `subject:2825ed27098a rule:2e78dd3a737a`
- [x] SA-LIFECYCLE-003 — `analyticsService/invokeSubstreamAnalytics/substreamAnalyticsInput` — ok — `graph/example.generated.yaml:707` "type: Input" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:39` "boost::asio::awaitable<void> stop(servicelib::Context) override { co_return; }" — `subject:aae726c42f10 rule:ee358bb03985`
- [x] SA-LIFECYCLE-003 — `analyticsService/invokeSubstreamAnalytics/writeSubstreamAnalytics` — ok — `graph/example.generated.yaml:713` "type: Sink" / `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:41` "boost::asio::awaitable<void> endRequest(" — `subject:724adb90f3c5 rule:ee358bb03985`
