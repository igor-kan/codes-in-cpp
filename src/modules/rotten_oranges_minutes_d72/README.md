# Rotten Oranges Multi-Source BFS Spread (`rotten_oranges_minutes_d72`)

> Category: **Graph Search** | Language: **C++20**

## Overview

Computes how many minutes are required for every fresh orange in a grid to become rotten when all rotten cells simultaneously infect adjacent fresh cells, returning unreachable grids as impossible and cross-checking the timing against a synchronous step-by-step simulation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) multi-source breadth-first level sweep` |
| **Space Complexity** | `O(R * C) queue and state copy` |

## Mathematical & Safety Invariants

- A grid with no fresh oranges finishes in zero minutes, and any fresh orange left unreachable yields an impossible verdict.
- The multi-source BFS minute count, fresh total, and infected total equal the synchronous simulation on every tested grid.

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
