# Review: KeyShipmentsForMultiJoin

| Field | Value |
|-------|-------|
| Task | `task-multijoinanalytics.KeyShipmentsForMultiJoin.md` |
| Subject | `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp` |
| Identity | `analyticsservice/cppCoro/multijoinanalytics/KeyShipmentsForMultiJoin/operator` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyShipmentsForMultiJoin>> MakeKeyShipmentsForMultiJoin(" / `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:39` "struct KeyShipmentsForMultiJoinDependencies {};" / `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:49` "co_return std::make_unique<KeyShipmentsForMultiJoin>();" — `subject:1c955646cfbd rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/multijoinanalytics/key_shipments_for_multi_join.hpp:41` "inline boost::asio::awaitable<std::unique_ptr<KeyShipmentsForMultiJoin>> MakeKeyShipmentsForMultiJoin(" / `analyticsservice/internal/app/makers.generated.cpp:179` "return functions::MakeKeyShipmentsForMultiJoin(std::move(context), config, environment, nullptr);" — `subject:1c955646cfbd rule:dbc8eaff63e2`
