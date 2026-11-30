# Karp Minimum Mean Cycle over Directed Weighted Graphs (`min_mean_cycle_karp_d63`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Finds the directed cycle of minimum average edge weight with Karp's layered dynamic program, which records the cheapest walk of exactly k edges to each vertex and then minimizes the maximum normalized distance difference over layer indices.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V * E) dynamic programming over exact path lengths` |
| **Space Complexity** | `O(V^2) distance layers` |

## Mathematical & Safety Invariants

- A reported mean equals the average weight of an actual directed cycle in the graph.
- When no cycle exists the result is marked absent instead of returning a spurious value.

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
