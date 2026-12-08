# DBSCAN Density-Based Spatial Clustering with Region Queries (`dbscan_cluster_d66`)

> Category: **Machine Learning** | Language: **C++20**

## Overview

Partitions points into density-connected clusters by marking every point whose epsilon-neighborhood contains at least the minimum number of samples as a core point, then breadth-first expanding those cores through their reachable border points while leaving sparse points labeled as noise.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) neighborhood expansion in the worst case for N points` |
| **Space Complexity** | `O(N) labels and O(N) expansion frontier` |

## Mathematical & Safety Invariants

- Noise points have fewer than the minimum samples inside their epsilon neighborhood.
- Every reported cluster contains at least the minimum number of points and labels stay in the valid range.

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
