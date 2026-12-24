# Review: MapToOrderProcessed

| Field | Value |
|-------|-------|
| Task | `task-order.MapToOrderProcessed.md` |
| Subject | `orderservice/internal/functions/order/map_to_order_processed.hpp` |
| Identity | `orderservice/cppCoro/order/MapToOrderProcessed/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:52` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderProcessed>> MakeMapToOrderProcessed(" / `orderservice/internal/functions/order/map_to_order_processed.hpp:50` "struct MapToOrderProcessedDependencies {};" / `orderservice/internal/functions/order/map_to_order_processed.hpp:60` "co_return std::make_unique<MapToOrderProcessed>();" — `subject:a93bb1782de3 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:52` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderProcessed>> MakeMapToOrderProcessed(" / `orderservice/internal/app/makers.generated.cpp:35` "return functions::MakeMapToOrderProcessed(std::move(context), config, environment, nullptr);" — `subject:a93bb1782de3 rule:dbc8eaff63e2`
