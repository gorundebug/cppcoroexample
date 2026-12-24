# Review: ProcessOrderItemSink

| Field | Value |
|-------|-------|
| Task | `task-endpoint.ProcessOrderItemSink.md` |
| Subject | `orderservice/internal/functions/endpoint/process_order_item_sink.hpp` |
| Identity | `orderservice/cppCoro/endpoint/ProcessOrderItemSink/sink` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:110` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItemSink>> MakeProcessOrderItemSink(" / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:108` "struct ProcessOrderItemSinkDependencies {};" / `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:116` "co_return std::make_unique<ProcessOrderItemSink>();" — `subject:d3c3d631addd rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/endpoint/process_order_item_sink.hpp:110` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderItemSink>> MakeProcessOrderItemSink(" / `orderservice/internal/app/makers.generated.cpp:62` "return functions::MakeProcessOrderItemSink(std::move(context), config, environment, nullptr);" — `subject:d3c3d631addd rule:dbc8eaff63e2`
