# Held-Karp Bitmask Dynamic Programming for TSP (`held_karp_tsp_d64`)

> Category: **Combinatorial Optimization** | Language: **C++20**

## Overview

Solves the travelling salesman tour exactly by encoding visited cities as a bitmask and storing the minimum partial-tour cost for each mask and final city, then reconstructing the parent chain.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n^2 * 2^n) subset dynamic programming` |
| **Space Complexity** | `O(n * 2^n) best-endpoint table` |

## Mathematical & Safety Invariants

- The emitted tour visits every city exactly once and returns to the origin.
- The reported cost equals the summed edge weights along the emitted tour.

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
