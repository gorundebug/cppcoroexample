# Review: SoftDeadline

| Field | Value |
|-------|-------|
| Task | `task-order.SoftDeadline.md` |
| Subject | `orderservice/internal/functions/order/soft_deadline.hpp` |
| Identity | `orderservice/cppCoro/order/SoftDeadline/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:69` "inline boost::asio::awaitable<std::unique_ptr<SoftDeadline>> MakeSoftDeadline(" / `orderservice/internal/functions/order/soft_deadline.hpp:67` "struct SoftDeadlineDependencies {};" / `orderservice/internal/functions/order/soft_deadline.hpp:77` "co_return result;" — `subject:397947b84ef5 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:69` "inline boost::asio::awaitable<std::unique_ptr<SoftDeadline>> MakeSoftDeadline(" / `orderservice/internal/app/makers.generated.cpp:89` "return functions::MakeSoftDeadline(std::move(context), config, environment, nullptr);" — `subject:397947b84ef5 rule:dbc8eaff63e2`
- [x] SA-CONFIG-002 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:57` "try { (void)parse(snapshot); return std::nullopt; }" / `orderservice/internal/functions/order/soft_deadline.hpp:60` "[state = margin_, parse](auto snapshot) { state->store(parse(snapshot), std::memory_order_relaxed); }" — `subject:a1b5def2389e rule:ed0acfa3f233`
