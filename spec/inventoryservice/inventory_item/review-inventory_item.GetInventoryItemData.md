# Review: GetInventoryItemData

| Field | Value |
|-------|-------|
| Task | `task-inventory_item.GetInventoryItemData.md` |
| Subject | `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp` |
| Identity | `inventoryservice/cppCoro/inventoryItem/GetInventoryItemData/operator` |

- [x] SA-MAKER-003 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:93` "struct GetInventoryItemDataDependencies {};" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:104` "co_return std::make_unique<GetInventoryItemData>();" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:96` "MakeGetInventoryItemData(" — `subject:4b0e85595952 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:96` "MakeGetInventoryItemData(" / `inventoryservice/internal/app/makers.generated.cpp:34` "MakeGetInventoryItemData(" — `subject:4b0e85595952 rule:dbc8eaff63e2`
- [x] SA-TASK-006 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:55` "compare_exchange_weak(" / `inventoryservice/internal/functions/inventory_item/get_inventory_item_data.hpp:39` "{\"SKU-003\"," — "Nothing described is missing: the reservation is atomic, both outcomes carry the described quantity and the initial stock matches. A shortage leaves through the error output and GetInventoryItemError turns it into the final result." — `subject:1132ef4bdc57 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `inventoryservice/internal/functions/inventory_item/get_inventory_item_data_test.cpp:144` "accepted.load(), 10);" — "get_inventory_item_data_test.cpp: updated, current; checks both outcomes, the initial stock and that concurrent orders do not overdraw it." — `subject:ef1e03f18e26 rule:0216d2d38799`
