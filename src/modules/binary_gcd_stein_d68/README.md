# Binary Stein GCD with Shift Extraction (`binary_gcd_stein_d68`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Computes the greatest common divisor of two signed integers with Stein's binary algorithm by stripping common factors of two and replacing subtraction with shift-normalized differences, then cross-checks every result against a plain modulo Euclidean routine.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((log A + log B)^2) subtraction and right-shift phases` |
| **Space Complexity** | `O(1) accumulator state` |

## Mathematical & Safety Invariants

- The returned gcd is nonnegative and divides both absolute operands exactly.
- The binary gcd equals the modulo Euclidean gcd for every tested integer pair.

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
