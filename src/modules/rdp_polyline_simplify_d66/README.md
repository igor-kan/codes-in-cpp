# Ramer-Douglas-Peucker Polyline Simplification (`rdp_polyline_simplify_d66`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Simplifies a polyline by recursively retaining the point farthest from the current chord whenever that point-to-segment distance exceeds the tolerance, preserving the original endpoints and producing an ordered subsequence of the input vertices.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) worst-case recursive segment splitting` |
| **Space Complexity** | `O(N) retained-vertex mask and output polyline` |

## Mathematical & Safety Invariants

- The simplified polyline keeps the first and last input vertices and every retained point appears in original order.
- Every original vertex lies within the tolerance distance of the simplified polyline.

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
