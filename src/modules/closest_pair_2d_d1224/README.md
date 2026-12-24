# Divide-and-Conquer Integer 2D Closest Pair Squared Distance (`closest_pair_2d_d1224`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Computes the exact minimum squared Euclidean distance between any pair of distinct 2D lattice points without floating-point inaccuracy.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) strip-filtered Euclidean distance search` |
| **Space Complexity** | `O(N)` |

## Mathematical & Safety Invariants

- Matches exact O(N^2) brute-force squared distance across random integer point clouds.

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
