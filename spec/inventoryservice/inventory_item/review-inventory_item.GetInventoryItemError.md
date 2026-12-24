# Review: GetInventoryItemError

| Field | Value |
|-------|-------|
| Task | `task-inventory_item.GetInventoryItemError.md` |
| Subject | `inventoryservice/internal/functions/inventory_item/get_inventory_item_error.hpp` |
| Identity | `inventoryservice/cppCoro/inventoryItem/GetInventoryItemError/operator` |

- [x] SA-MAKER-003 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_error.hpp:44` "inline boost::asio::awaitable<std::unique_ptr<GetInventoryItemError>> MakeGetInventoryItemError(" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_error.hpp:42` "struct GetInventoryItemErrorDependencies {};" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_error.hpp:52` "co_return std::make_unique<GetInventoryItemError>();" — `subject:0c036c11d4d1 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_error.hpp:44` "inline boost::asio::awaitable<std::unique_ptr<GetInventoryItemError>> MakeGetInventoryItemError(" / `inventoryservice/internal/app/makers.generated.cpp:35` "return functions::MakeGetInventoryItemError(std::move(context), config, environment, nullptr);" — `subject:0c036c11d4d1 rule:dbc8eaff63e2`
