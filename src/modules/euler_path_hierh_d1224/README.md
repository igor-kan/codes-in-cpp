# Hierholzer Directed Eulerian Circuit & Trail Constructor (`euler_path_hierh_d1224`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Constructs a valid directed Eulerian trail consuming every edge exactly once when vertex in/out degree balance holds.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(E) iterative stack splicing traversal` |
| **Space Complexity** | `O(V + E)` |

## Mathematical & Safety Invariants

- Trail length equals |E| + 1 and visits every directed edge once.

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
