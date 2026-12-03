# Merge Sort Tree for Range Threshold Counting (`merge_sort_tree_count_d65`)

> Category: **Range Query Structures** | Language: **C++20**

## Overview

Builds an iterative segment tree whose nodes hold sorted slices of the input and answers how many values in a half-open index range are at most a threshold by decomposing the range and binary-searching each covered node.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) build and O(log^2 N) count of values at most a threshold` |
| **Space Complexity** | `O(N log N) sorted node storage` |

## Mathematical & Safety Invariants

- The reported count equals the number of covered array positions whose value is at most the threshold.
- Every tree node stores exactly the sorted multiset of values in its index interval.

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
