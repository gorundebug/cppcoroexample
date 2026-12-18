# Task 19/26: `AnalyticsShipmentsSource`

> Rules: [`spec/rules.md`](../rules.md)

Paths and commands below are relative to the generated project root.

| Field | Value |
|-------|-------|
| Language | `C++/Coro` |
| Kind | `custom-source` |
| File | `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp` |
| Test | `analyticsservice/internal/functions/endpoint/analytics_shipments_source_test.cpp` |
| Service | `Analytics Service` |


## Behaviour

Produce a deterministic shipment analytics event for the canonical multi-way join example.




## Stream types
- Emits into graph: `AnalyticsEvent` — `analyticsservice/internal/types/analytics_event.hpp`

## Checklist

- [x] Read [`spec/rules.md`](../rules.md), especially the `C++/Coro` section
- [x] Open `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp` and preserve its generated contract
- [x] Inspect emitted message type `AnalyticsEvent` in `analyticsservice/internal/types/analytics_event.hpp`
- [x] Implement the C++ coroutine function object without retaining borrowed payload/context references
- [x] Await collector, sender and result operations according to their generated contracts
- [x] Run `./scripts/test.generated.sh`
- [x] Implement meaningful assertions in `analyticsservice/internal/functions/endpoint/analytics_shipments_source_test.cpp`
- [x] Re-read this checklist
- [x] Append to `spec/progress.md`: `- [x] analyticsservice/task19.md — AnalyticsShipmentsSource — C++/Coro — done`