# Vantage-Point Tree Exact K-Nearest-Neighbor Search (`vp_tree_knn_d62`)

> Category: **Metric Indexes** | Language: **C++20**

## Overview

Builds a binary vantage-point tree by splitting each subset on the median distance to a chosen pivot point and answers exact k-nearest-neighbor queries by pruning any subtree whose distance interval cannot intersect the current best radius.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) expected search with triangle-inequality radius pruning` |
| **Space Complexity** | `O(N) node arena` |

## Mathematical & Safety Invariants

- Returned distances equal the k smallest exact distances found by brute force.
- Every returned index is distinct and within the stored point range.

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
