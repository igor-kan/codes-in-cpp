# Modular Square Matrix Binary Exponentiation Linear Recurrence (`matrix_exp_fib_d1224`)

> Category: **Algebraic Algorithms** | Language: **C++20**

## Overview

Computes arbitrary N-th powers of square modular matrices supporting O(log N) Fibonacci and Tribonacci recurrences.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(K^3 log N) fast binary exponentiation mod 1e9+7` |
| **Space Complexity** | `O(K^2)` |

## Mathematical & Safety Invariants

- Satisfies M^(a + b) == M^a * M^b mod 1e9+7 identically.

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
