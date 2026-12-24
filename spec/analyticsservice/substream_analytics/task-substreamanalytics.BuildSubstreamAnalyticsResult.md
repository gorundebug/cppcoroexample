# Task: `BuildSubstreamAnalyticsResult`

> Rules: [`spec/rules.md`](../../rules.md)

Paths and commands below are relative to the generated project root.

| Field | Value |
|-------|-------|
| Language | `C++/Coro` |
| Kind | `map` |
| File | `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp` |
| Test | `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result_test.cpp` |
| Service | `Analytics Service` |


## Behaviour

Transform one callable SubStream input into its analytics result.




## Stream types
- Input: `AnalyticsEvent` — `analyticsservice/internal/types/analytics_event.hpp`
- Output: `AnalyticsResult` — `analyticsservice/internal/types/analytics_result.hpp`

## Checklist

- [x] Read `servicegen://semantics/operator-selection` for the `map` task before implementation
- [x] Read [`spec/rules.md`](../../rules.md), especially the `C++/Coro` section
- [x] Open `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result.hpp` and preserve its generated contract
- [x] Inspect input type `AnalyticsEvent` in `analyticsservice/internal/types/analytics_event.hpp`
- [x] Inspect output type `AnalyticsResult` in `analyticsservice/internal/types/analytics_result.hpp`
- [x] Implement the C++ coroutine function object without retaining borrowed payload/context references
- [x] Await collector, sender and result operations according to their generated contracts
- [x] Run `./scripts/test.generated.sh`
- [x] Implement meaningful assertions in `analyticsservice/internal/functions/substreamanalytics/build_substream_analytics_result_test.cpp`
- [x] Re-read this checklist
- [x] Answer the current review units via `make architecture-check ARCHITECTURE_CHECK_ARGS="--review-queue --task analyticsservice/cppCoro/substreamanalytics/BuildSubstreamAnalyticsResult/operator"` and record answers through the checker (task ledger `review-substreamanalytics.BuildSubstreamAnalyticsResult.md`, model ledgers per subject)
- [x] Append to `spec/progress.md`: `- [x] analyticsservice/substream_analytics/task-substreamanalytics.BuildSubstreamAnalyticsResult.md — BuildSubstreamAnalyticsResult — C++/Coro — done`