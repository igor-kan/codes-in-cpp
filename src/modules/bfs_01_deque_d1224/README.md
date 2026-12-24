# 0-1 BFS Linear Shortest-Path Solver for Binary-Weight Graphs (`bfs_01_deque_d1224`)

> Category: **Shortest Paths** | Language: **C++20**

## Overview

Finds exact shortest distances over graphs with edge weights in {0, 1} using a flat double-ended array queue in linear time.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V + E) double-ended zero-front / one-back queue relaxation` |
| **Space Complexity** | `O(V + E)` |

## Mathematical & Safety Invariants

- Matches exact Dijkstra distances without logarithmic heap overhead.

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
