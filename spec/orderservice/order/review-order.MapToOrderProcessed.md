# Review: MapToOrderProcessed

| Field | Value |
|-------|-------|
| Task | `task-order.MapToOrderProcessed.md` |
| Subject | `orderservice/internal/functions/order/map_to_order_processed.hpp` |
| Identity | `orderservice/cppCoro/order/MapToOrderProcessed/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:60` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderProcessed>> MakeMapToOrderProcessed(" / `orderservice/internal/functions/order/map_to_order_processed.hpp:58` "struct MapToOrderProcessedDependencies {};" / `orderservice/internal/functions/order/map_to_order_processed.hpp:68` "co_return std::make_unique<MapToOrderProcessed>();" — `subject:176cc00adf03 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_to_order_processed.hpp:60` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderProcessed>> MakeMapToOrderProcessed(" / `orderservice/internal/app/makers.generated.cpp:35` "return functions::MakeMapToOrderProcessed(std::move(context), config, environment, nullptr);" — `subject:176cc00adf03 rule:dbc8eaff63e2`
