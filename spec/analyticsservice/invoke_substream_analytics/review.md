# Review: review

- [x] SA-GRAPH-002 — `analyticsService/invokeSubstreamAnalytics` — ok — `graph/example.generated.yaml:678` "invokeSubstreamAnalytics:" / `graph/example.generated.yaml:687` "type: Map" / `graph/example.generated.yaml:686` "source: substreamAnalyticsInput" — `subject:8ba50a525d73 rule:2e78dd3a737a`
- [x] SA-LIFECYCLE-003 — `analyticsService/invokeSubstreamAnalytics/substreamAnalyticsInput` — ok — `graph/example.generated.yaml:692` "type: Input" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:36` "boost::asio::awaitable<void> stop(servicelib::Context) override { co_return; }" — `subject:8d2f11459355 rule:ee358bb03985`
- [x] SA-LIFECYCLE-003 — `analyticsService/invokeSubstreamAnalytics/writeSubstreamAnalytics` — ok — `graph/example.generated.yaml:698` "type: Sink" / `analyticsservice/internal/functions/endpoint/substream_analytics_result_sink.hpp:46` "boost::asio::awaitable<void> endRequest(" — `subject:812571fd80c8 rule:ee358bb03985`
