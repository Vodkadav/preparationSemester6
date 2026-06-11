# corelib — modern C++ library (header-only)

Built across plan steps C1–C8. Each component demonstrates one concept.

| Step | Header to create | Concept |
|------|------------------|---------|
| C1 ⛔ | `include/corelib/vec2.hpp` | value/ref/const, operators |
| C2 | `include/corelib/raii.hpp` | RAII + unique_ptr |
| C3 ⛔ | (extend a type) | move semantics, rule of five |
| C4 | `include/corelib/scene_node.hpp` | shared_ptr/weak_ptr |
| C5 ⛔ | `include/corelib/slot_map.hpp` | class templates, generational handles |
| C6 | (iterators on slot_map) | STL algorithms + iterators |
| C7 | `include/corelib/event.hpp` | lambdas, std::function |
| C8 ⛔ | `include/corelib/thread_pool.hpp` | concurrency |

Build & test:
```
cmake -B build && cmake --build build && ./build/corelib_tests
```

⛔ = you write it (no-AI gate). Headers below are empty scaffolds with TODOs on purpose.
