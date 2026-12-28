# Task: `ProcessOrderItemSink`

> Rules: [`spec/rules.md`](../../rules.md)

Paths and commands below are relative to the generated project root.

| Field | Value |
|-------|-------|
| Language | `C++/Coro` |
| Kind | `grpc-sink` |
| File | `orderservice/internal/functions/endpoint/process_order_item_sink.hpp` |
| Test | `orderservice/internal/functions/endpoint/process_order_item_sink_test.cpp` |
| Service | `Order Service` |


## Behaviour

Reserve inventory for one order item using its order ID, item ID, SKU, and quantity.
Return the available quantity, reservation outcome, and status. The caller combines this response with the original identity, requested quantity, and unit price.
If the inventory call fails, the caller returns a non-reserved PROCESSING_ERROR result with the failure message.




## External contract

| Field | Value |
|-------|-------|
| Format | `proto` |
| Request | `::inventoryserviceapi::processorderitem::ProcessOrderItemRequest` |
| Response | `::inventoryserviceapi::processorderitem::ProcessOrderItemResponse` |


## Stream types
- Input: `OrderItem` — `model_cppcoro/include/example/model/types/order_item.hpp`
- Output: `OrderItemResult` — `model_cppcoro/include/example/model/types/order_item_result.hpp`

## Checklist

- [x] Read `servicegen://authoring/endpoint-handlers` for the `grpc-sink` task before implementation
- [x] Read [`spec/rules.md`](../../rules.md), especially the `C++/Coro` section
- [x] Open `orderservice/internal/functions/endpoint/process_order_item_sink.hpp` and preserve its generated contract
- [x] Inspect input type `OrderItem` in `model_cppcoro/include/example/model/types/order_item.hpp`
- [x] Inspect output type `OrderItemResult` in `model_cppcoro/include/example/model/types/order_item_result.hpp`
- [x] Implement the C++ coroutine function object without retaining borrowed payload/context references
- [x] Await collector, sender and result operations according to their generated contracts
- [x] Run `make test`
- [x] Find the existing tests of this function and of the code you change; update those whose behaviour changed and delete those of removed behaviour
- [x] Implement meaningful assertions in `orderservice/internal/functions/endpoint/process_order_item_sink_test.cpp`; create another test file only when no existing one fits
- [x] If the function works with a database, broker, storage or another service, cover that with an integration test and run `make integration-test`
- [x] Verify the endpoint/result lifecycle, including completion and error paths
- [x] Re-read this checklist
- [x] Answer the current review units via `make architecture-check ARCHITECTURE_CHECK_ARGS="--review-queue --task orderservice/cppCoro/endpoint/ProcessOrderItemSink/sink"` and record answers through the checker (task ledger `review-endpoint.ProcessOrderItemSink.md`, model ledgers per subject)
- [x] Append to `spec/progress.md`: `- [x] orderservice/order/task-endpoint.ProcessOrderItemSink.md — ProcessOrderItemSink — C++/Coro — done`