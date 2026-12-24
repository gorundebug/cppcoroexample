# Review: review

- [x] SA-GRAPH-002 — `analyticsService/analytics` — ok — `graph/example.generated.yaml:573` "analytics:" / `graph/example.generated.yaml:578` "type: Input" / `graph/example.generated.yaml:575` "endpoint: orderProcessed" — `subject:2ccaebe9a8ad rule:2e78dd3a737a`
- [x] SA-EFFECT-001 — `analyticsService/analytics/consumeOrderProcessed` — finding — `graph/example.generated.yaml:575` "endpoint: orderProcessed" / `analyticsservice/internal/functions/analytics/count_order_processed.hpp:40` "counter->inc();" — "The analytics metric increments for each Kafka delivery; there is no deduplication check on the order ID." — `subject:a47b508b1dac rule:a23fdf0f101d`
