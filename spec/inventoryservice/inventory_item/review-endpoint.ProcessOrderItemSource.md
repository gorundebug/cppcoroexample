# Review: ProcessOrderItemSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.ProcessOrderItemSource.md` |
| Subject | `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp` |
| Identity | `inventoryservice/cppCoro/endpoint/ProcessOrderItemSource/source` |

- [x] SA-MAKER-003 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:82` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItemSource>> MakeProcessOrderItemSource(" / `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:80` "struct ProcessOrderItemSourceDependencies {};" / `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:88` "co_return std::make_unique<ProcessOrderItemSource>();" — `subject:4dbb783eedcc rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `inventoryservice/internal/functions/endpoint/process_order_item_source.hpp:82` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItemSource>> MakeProcessOrderItemSource(" / `inventoryservice/internal/app/makers.generated.cpp:44` "return functions::MakeProcessOrderItemSource(std::move(context), config, environment, nullptr);" — `subject:4dbb783eedcc rule:dbc8eaff63e2`
