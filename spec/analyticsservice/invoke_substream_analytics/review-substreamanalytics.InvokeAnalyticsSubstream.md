# Review: InvokeAnalyticsSubstream

| Field | Value |
|-------|-------|
| Task | `task-substreamanalytics.InvokeAnalyticsSubstream.md` |
| Subject | `analyticsservice/internal/functions/substreamanalytics/invoke_analytics_substream.hpp` |
| Identity | `analyticsservice/cppCoro/substreamanalytics/InvokeAnalyticsSubstream/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/substreamanalytics/invoke_analytics_substream.hpp:59` "inline boost::asio::awaitable<std::unique_ptr<InvokeAnalyticsSubstream>> MakeInvokeAnalyticsSubstream(" / `analyticsservice/internal/functions/substreamanalytics/invoke_analytics_substream.hpp:66` "if (!dependencies || !dependencies->analyzeAnalyticsSubstream) {" / `analyticsservice/internal/app/service.cpp:12` "const functions::InvokeAnalyticsSubstreamDependencies dependencies{.analyzeAnalyticsSubstream = substream};" / `analyticsservice/internal/app/service.cpp:13` "co_return co_await functions::MakeInvokeAnalyticsSubstream(std::move(context), config, environment, &dependencies);" — `subject:d6533b958e30 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/substreamanalytics/invoke_analytics_substream.hpp:59` "inline boost::asio::awaitable<std::unique_ptr<InvokeAnalyticsSubstream>> MakeInvokeAnalyticsSubstream(" / `analyticsservice/internal/app/service.cpp:12` "const functions::InvokeAnalyticsSubstreamDependencies dependencies{.analyzeAnalyticsSubstream = substream};" / `analyticsservice/internal/app/service.cpp:13` "co_return co_await functions::MakeInvokeAnalyticsSubstream(std::move(context), config, environment, &dependencies);" — `subject:d6533b958e30 rule:dbc8eaff63e2`
