# Review: GetInventoryItemData

| Field | Value |
|-------|-------|
| Task | `task-inventory_item.GetInventoryItemData.md` |
| Subject | `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp` |
| Identity | `inventoryservice/cppCoro/inventoryItem/GetInventoryItemData/operator` |

- [x] SA-MAKER-003 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:90` "inline boost::asio::awaitable<std::unique_ptr<GetInventoryItemData>> MakeGetInventoryItemData(" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:88` "struct GetInventoryItemDataDependencies {};" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:96` "co_return std::make_unique<GetInventoryItemData>();" — `subject:428187a92c35 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:90` "inline boost::asio::awaitable<std::unique_ptr<GetInventoryItemData>> MakeGetInventoryItemData(" / `inventoryservice/internal/app/makers.generated.cpp:26` "return functions::MakeGetInventoryItemData(std::move(context), config, environment, nullptr);" — `subject:428187a92c35 rule:dbc8eaff63e2`
