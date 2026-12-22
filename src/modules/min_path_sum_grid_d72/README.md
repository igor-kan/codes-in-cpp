# Minimum Path Sum Grid Dynamic Programming (`min_path_sum_grid_d72`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Finds the minimum total weight of a right-and-down path through a rectangular grid from the top-left cell to the bottom-right cell using a rolling one-dimensional dynamic program and validates every result against an independent memoized recursive traversal.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) rolling row pass` |
| **Space Complexity** | `O(C) rolling row buffer` |

## Mathematical & Safety Invariants

- The reported cost equals the grid corner value for a one-by-one grid and is invalid for an empty grid.
- The rolling-row cost equals the memoized recursive reference cost for every tested grid.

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
