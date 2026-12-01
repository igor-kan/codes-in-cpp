# Bellman-Ford Shortest Paths with Negative Cycle Detection (`bellman_ford_paths_d64`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Computes single-source shortest paths by relaxing every directed edge V-1 times and then probing once more, where a further successful relaxation certifies a reachable negative-weight cycle.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V * E) edge relaxation rounds` |
| **Space Complexity** | `O(V) distance and parent arrays` |

## Mathematical & Safety Invariants

- After convergence every edge satisfies the triangle relaxation inequality.
- A negative cycle is reported exactly when one more full relaxation round still improves a distance.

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
