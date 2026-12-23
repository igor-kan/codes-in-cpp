# O(N^3) Kuhn-Munkres Hungarian Minimum-Cost Assignment Solver (`hungarian_assign_d1223`)

> Category: **Combinatorial Optimization** | Language: **C++20**

## Overview

Solves square minimum-cost bipartite perfect matching via dual row/column potentials (u, v) guaranteeing complementary slackness.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^3) dual potential updates and shortest augmenting path` |
| **Space Complexity** | `O(N^2)` |

## Mathematical & Safety Invariants

- Assigned permutation achieves globally minimum total cost.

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
