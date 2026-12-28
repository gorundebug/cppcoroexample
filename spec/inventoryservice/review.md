# Review: review

- [x] SA-LIFECYCLE-001 — `inventoryService` — ok — `graph/example.generated.yaml:1433` "name: Inventory Service" / `inventoryservice/cmd/service/main.cpp:208` "service.start(lifecycle_context)" / `inventoryservice/cmd/service/main.cpp:172` "service.waitStopped(" — `subject:194822976f71 rule:10afe2a8a230`
- [x] SA-CONTEXT-002 — `inventoryservice/code/cmd/service/main.cpp` — ok — `inventoryservice/cmd/service/main.cpp:187` "runtime.join();" / `inventoryservice/cmd/service/main.cpp:172` "service.waitStopped(" — `subject:3168c3baed3e rule:4ae6812ec23a`
- [x] SA-ERROR-002 — `inventoryservice/code/cmd/service/main.cpp` — ok — `inventoryservice/cmd/service/main.cpp:227` "std::cerr << \"shutdown failed: \" << shutdown_error.what() << '\\n';" / `inventoryservice/cmd/service/main.cpp:231` "throw;" / `inventoryservice/cmd/service/main.cpp:235` "std::cerr << error.what() << '\\n';" — `subject:3168c3baed3e rule:c3948681de40`
