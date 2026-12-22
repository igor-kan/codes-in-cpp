# Fraction-Free Bareiss Determinant Solver (`matrix_bareiss_det_d72`)

> Category: **Linear Algebra** | Language: **C++20**

## Overview

Computes the exact integer determinant of a square matrix with the fraction-free Bareiss elimination scheme, including row pivoting for zero pivots, and checks every determinant against an independent recursive Laplace cofactor expansion.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^3) fraction-free elimination with row pivoting` |
| **Space Complexity** | `O(N^2) working matrix copy` |

## Mathematical & Safety Invariants

- The Bareiss determinant is exact with no rounding, agrees with the cofactor expansion, and marks zero determinants as singular.
- Row swaps flip the determinant sign, rectangular inputs are rejected, and the empty matrix has determinant one.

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
