# Hilbert Space-Filling Curve Index Bijection (`hilbert_curve_index_d63`)

> Category: **Spatial Indexing** | Language: **C++20**

## Overview

Maps between two-dimensional grid coordinates and their one-dimensional Hilbert curve position by rotating and reflecting successive bit planes, preserving locality so nearby indices correspond to nearby cells.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) bit-plane rotation per encode or decode` |
| **Space Complexity** | `O(1) scalar state` |

## Mathematical & Safety Invariants

- Encoding a decoded index reproduces the original index for every grid cell.
- Consecutive Hilbert indices differ by exactly one grid step in Manhattan distance.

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
