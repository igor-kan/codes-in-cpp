# Floyd-Warshall All-Pairs Shortest Paths (`floyd_warshall_apsp_d64`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Computes all-pairs shortest path distances by repeatedly allowing one additional intermediate vertex and relaxing every ordered pair, while a negative diagonal entry flags a reachable negative cycle.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V^3) dynamic programming over intermediate vertices` |
| **Space Complexity** | `O(V^2) distance matrix` |

## Mathematical & Safety Invariants

- Every matrix entry is at most the cost of any path using allowed intermediate vertices.
- A negative diagonal entry exists if and only if a reachable negative cycle exists.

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
