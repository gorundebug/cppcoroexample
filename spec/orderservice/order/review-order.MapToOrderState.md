# Review: MapToOrderState

| Field | Value |
|-------|-------|
| Task | `task-order.MapToOrderState.md` |
| Subject | `orderservice/internal/functions/order/map_to_order_state.hpp` |
| Identity | `orderservice/cppCoro/order/MapToOrderState/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_to_order_state.hpp:47` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderState>> MakeMapToOrderState(" / `orderservice/internal/functions/order/map_to_order_state.hpp:45` "struct MapToOrderStateDependencies {};" / `orderservice/internal/functions/order/map_to_order_state.hpp:53` "co_return std::make_unique<MapToOrderState>();" — `subject:ff54c0a5334e rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_to_order_state.hpp:47` "inline boost::asio::awaitable<std::unique_ptr<MapToOrderState>> MakeMapToOrderState(" / `orderservice/internal/app/makers.generated.cpp:44` "return functions::MakeMapToOrderState(std::move(context), config, environment, nullptr);" — `subject:ff54c0a5334e rule:dbc8eaff63e2`
