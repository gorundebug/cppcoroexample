# Review: SubstreamAnalyticsInputSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.SubstreamAnalyticsInputSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/SubstreamAnalyticsInputSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:67` "struct SubstreamAnalyticsInputSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:80` "co_return std::make_unique<SubstreamAnalyticsInputSource>();" / `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:70` "MakeSubstreamAnalyticsInputSource(" — `subject:94d71ba52f20 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:70` "MakeSubstreamAnalyticsInputSource(" / `analyticsservice/internal/app/makers.generated.cpp:357` "MakeSubstreamAnalyticsInputSource(" — `subject:94d71ba52f20 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source.hpp:36` "Event{\"substream\", 7, \"input\"}" — "Nothing described is missing: one event with the described key and value." — `subject:adead15c64f5 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `analyticsservice/internal/functions/endpoint/substream_analytics_input_source_test.cpp:48` "EXPECT_EQ(actual[i].value, expected[i].value);" — "substream_analytics_input_source_test.cpp: updated, current; checks the exact events produced and completion only after the downstream received the value." — `subject:5888a453137c rule:0216d2d38799`
