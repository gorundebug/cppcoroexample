# Review: ProcessOrderItems

| Field | Value |
|-------|-------|
| Task | `task-order.ProcessOrderItems.md` |
| Subject | `orderservice/internal/functions/order/process_order_items.hpp` |
| Identity | `orderservice/cppCoro/order/ProcessOrderItems/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/process_order_items.hpp:42` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItems>> MakeProcessOrderItems(" / `orderservice/internal/functions/order/process_order_items.hpp:40` "struct ProcessOrderItemsDependencies {};" / `orderservice/internal/functions/order/process_order_items.hpp:48` "co_return std::make_unique<ProcessOrderItems>();" — `subject:a8b04d3b43e8 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/process_order_items.hpp:42` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItems>> MakeProcessOrderItems(" / `orderservice/internal/app/makers.generated.cpp:71` "return functions::MakeProcessOrderItems(std::move(context), config, environment, nullptr);" — `subject:a8b04d3b43e8 rule:dbc8eaff63e2`
