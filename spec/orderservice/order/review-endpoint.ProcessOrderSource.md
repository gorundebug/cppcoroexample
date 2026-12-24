# Review: ProcessOrderSource

| Field | Value |
|-------|-------|
| Task | `task-endpoint.ProcessOrderSource.md` |
| Subject | `orderservice/internal/functions/endpoint/process_order_source.hpp` |
| Identity | `orderservice/cppCoro/endpoint/ProcessOrderSource/source` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/endpoint/process_order_source.hpp:278` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderSource>> MakeProcessOrderSource(" / `orderservice/internal/functions/endpoint/process_order_source.hpp:276` "struct ProcessOrderSourceDependencies {};" / `orderservice/internal/functions/endpoint/process_order_source.hpp:284` "co_return std::make_unique<ProcessOrderSource>();" — `subject:e8272f87bde8 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/endpoint/process_order_source.hpp:278` "inline boost::asio::awaitable<std::unique_ptr<ProcessOrderSource>> MakeProcessOrderSource(" / `orderservice/internal/app/makers.generated.cpp:53` "return functions::MakeProcessOrderSource(std::move(context), config, environment, nullptr);" — `subject:e8272f87bde8 rule:dbc8eaff63e2`
