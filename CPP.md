# C++11 stock-state companion

This fixed-memory state machine demonstrates on-hand, reserved and available stock invariants. Invalid quantities, over-reservation, releasing more than held, consuming unreserved stock and adjustments below reservations are rejected without changing state.

Build: `cmake -S cpp -B build -DCMAKE_BUILD_TYPE=Debug && cmake --build build && ctest --test-dir build`.

Unlike the Python SQLite ledger, this companion has no persistence, ledger, actor/owner authentication, idempotency keys, transaction isolation or reconciliation. The embedding application must serialize access and enforce permissions. Host algorithm only; no physical inventory integration.
