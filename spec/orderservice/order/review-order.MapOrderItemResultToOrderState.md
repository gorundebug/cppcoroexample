# Review: MapOrderItemResultToOrderState

| Field | Value |
|-------|-------|
| Task | `task-order.MapOrderItemResultToOrderState.md` |
| Subject | `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp` |
| Identity | `orderservice/cppCoro/order/MapOrderItemResultToOrderState/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:65` "inline boost::asio::awaitable<std::unique_ptr<MapOrderItemResultToOrderState>> MakeMapOrderItemResultToOrderState(" / `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:63` "struct MapOrderItemResultToOrderStateDependencies {};" / `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:71` "co_return std::make_unique<MapOrderItemResultToOrderState>();" — `subject:ae3fa81d60a9 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/map_order_item_result_to_order_state.hpp:65` "inline boost::asio::awaitable<std::unique_ptr<MapOrderItemResultToOrderState>> MakeMapOrderItemResultToOrderState(" / `orderservice/internal/app/makers.generated.cpp:26` "return functions::MakeMapOrderItemResultToOrderState(std::move(context), config, environment, nullptr);" — `subject:ae3fa81d60a9 rule:dbc8eaff63e2`
