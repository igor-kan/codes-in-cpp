# Last Stone Weight Max-Heap Smash Simulation (`last_stone_weight_d73`)

> Category: **Heaps & Simulation** | Language: **C++20**

## Overview

Repeatedly smashes the two heaviest stones replacing them with their positive difference until at most one stone remains, validates non-negative weights, and cross-checks the survivor against a sorted-vector reference simulation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) max-heap repeated extraction` |
| **Space Complexity** | `O(N) heap storage` |

## Mathematical & Safety Invariants

- Negative stone weights are rejected as invalid.
- The max-heap survivor equals the sorted-vector reference and preserves total weight parity on every tested multiset.

## Module Architecture

| File | Lifecycle Role |
| :--- | :--- |
| `types.hpp` | Stage 01 |
| `errors.hpp` | Stage 02 |
| `interface.hpp` | Stage 03 |
| `core.cpp` | Stage 04 |
| `validation.cpp` | Stage 05 |
| `fast_path.cpp` | Stage 06 |
| `concurrent.cpp` | Stage 07 |
| `invariants.cpp` | Stage 08 |
| `unit_tests.cpp` | Stage 09 |
| `property_tests.cpp` | Stage 10 |
| `benchmark.cpp` | Stage 11 |
| `README.md` | Stage 12 |

## Verification & Execution Example

```text
g++ -std=c++20 -O2 -Wall -Wextra -Werror -pthread core.cpp validation.cpp fast_path.cpp concurrent.cpp invariants.cpp unit_tests.cpp -o test_bin && ./test_bin
```

---
© 2026 Igor Kan
