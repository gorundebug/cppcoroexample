# Review: SoftDeadline

| Field | Value |
|-------|-------|
| Task | `task-order.SoftDeadline.md` |
| Subject | `orderservice/internal/functions/order/soft_deadline.hpp` |
| Identity | `orderservice/cppCoro/order/SoftDeadline/operator` |

- [x] SA-MAKER-003 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:101` "inline boost::asio::awaitable<std::unique_ptr<SoftDeadline>> MakeSoftDeadline(" / `orderservice/internal/functions/order/soft_deadline.hpp:99` "struct SoftDeadlineDependencies {};" / `orderservice/internal/functions/order/soft_deadline.hpp:112` "co_return result;" — `subject:fdb52273c347 rule:fa40bcf4242b`
- [x] SA-MAKER-005 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:101` "inline boost::asio::awaitable<std::unique_ptr<SoftDeadline>> MakeSoftDeadline(" / `orderservice/internal/app/makers.generated.cpp:148` "MakeSoftDeadline(" — `subject:fdb52273c347 rule:dbc8eaff63e2`
- [x] SA-CONFIG-002 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:81` "(void)parse(snapshot);" / `orderservice/internal/functions/order/soft_deadline.hpp:88` "state->store(parse(snapshot)" — `subject:5f7dd563c163 rule:ed0acfa3f233`
- [x] SA-ERROR-002 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:62` "LogError(*logger_, \"soft deadline failed\", error);" / `orderservice/internal/functions/order/soft_deadline.hpp:84` "return error.what();" — `subject:5f7dd563c163 rule:c3948681de40`
- [x] SA-TASK-006 — ok — `orderservice/internal/functions/order/soft_deadline.hpp:49` "if (!deadline) {" / `orderservice/internal/functions/order/soft_deadline.hpp:54` "return std::max(remaining, std::chrono::steady_clock::duration::zero());" — "Nothing described is missing: the delay ends the configured duration before the deadline, is that duration without a deadline and is never negative. Not mentioned: a failed delay is logged and the order is dropped." — `subject:28e61e05a839 rule:c2d8f85e0cd8`
- [x] SA-TEST-001 — ok — `orderservice/internal/functions/order/soft_deadline_test.cpp:37` "EXPECT_LE(delay, 400ms);" — "soft_deadline_test.cpp: updated, current; checks the margin before a deadline, no deadline, an expired deadline, a failed delay and configuration reload." — `subject:448c5669164e rule:0216d2d38799`
