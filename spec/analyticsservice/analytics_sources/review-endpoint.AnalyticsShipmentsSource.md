# Review: AnalyticsShipmentsSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.AnalyticsShipmentsSource.md` |
| Subject | `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp` |
| Identity | `analyticsservice/cppCoro/endpoint/AnalyticsShipmentsSource/source` |

- [x] SA-MAKER-003 — ok — `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsShipmentsSource>> MakeAnalyticsShipmentsSource(" / `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp:66` "struct AnalyticsShipmentsSourceDependencies {};" / `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp:76` "co_return std::make_unique<AnalyticsShipmentsSource>();" — `subject:e3ba9cedde1d rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `analyticsservice/internal/functions/endpoint/analytics_shipments_source.hpp:68` "inline boost::asio::awaitable<std::unique_ptr<AnalyticsShipmentsSource>> MakeAnalyticsShipmentsSource(" / `analyticsservice/internal/app/makers.generated.cpp:62` "return functions::MakeAnalyticsShipmentsSource(std::move(context), config, environment, nullptr);" — `subject:e3ba9cedde1d rule:dbc8eaff63e2`
