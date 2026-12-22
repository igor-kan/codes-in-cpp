# Nonnegative Linear Diophantine Solution Counter (`linear_diophantine_count_d72`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Counts all nonnegative integer pairs (x, y) satisfying A*x + B*y = C by solving the reduced linear congruence with the extended Euclidean algorithm and counting the admissible parameter range, checked against an exhaustive residue scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log(min(A, B))) extended Euclidean reduction` |
| **Space Complexity** | `O(1) scalar state` |

## Mathematical & Safety Invariants

- A positive solution count is returned only when the greatest common divisor divides C, and every counted pair is nonnegative.
- The closed-form count equals the exhaustive scan over all candidate x values for every tested triple.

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
