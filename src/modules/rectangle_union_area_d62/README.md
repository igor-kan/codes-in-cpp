# Sweep-Line Rectangle Union Area with Segment Tree Coverage (`rectangle_union_area_d62`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Computes the exact area covered by the union of axis-aligned rectangles by sweeping vertical edges in x order while a coordinate-compressed segment tree tracks the total covered y length under a coverage counter.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) event sweep with O(log N) covered-length updates` |
| **Space Complexity** | `O(N) compressed coordinates and segment tree` |

## Mathematical & Safety Invariants

- The swept area equals the integer unit-cell count of the union for grid-aligned rectangles.
- Overlapping and duplicate rectangles are counted exactly once per covered region.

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
