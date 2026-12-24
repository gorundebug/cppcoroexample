# Review: CountOrderProcessed

| Field | Value |
|-------|-------|
| Task | `task-analytics.CountOrderProcessed.md` |
| Subject | `analyticsservice/internal/functions/analytics/count_order_processed.hpp` |
| Identity | `analyticsservice/cppCoro/analytics/CountOrderProcessed/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/analytics/count_order_processed.hpp:51` "inline boost::asio::awaitable<std::unique_ptr<CountOrderProcessed>> MakeCountOrderProcessed(" / `analyticsservice/internal/functions/analytics/count_order_processed.hpp:49` "struct CountOrderProcessedDependencies {};" / `analyticsservice/internal/functions/analytics/count_order_processed.hpp:58` "co_return std::make_unique<CountOrderProcessed>(" — `subject:59307066d8f8 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/analytics/count_order_processed.hpp:51` "inline boost::asio::awaitable<std::unique_ptr<CountOrderProcessed>> MakeCountOrderProcessed(" / `analyticsservice/internal/app/makers.generated.cpp:107` "return functions::MakeCountOrderProcessed(std::move(context), config, environment, nullptr);" — `subject:59307066d8f8 rule:dbc8eaff63e2`
