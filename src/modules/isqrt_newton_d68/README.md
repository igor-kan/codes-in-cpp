# Integer Square Root by Newton Iteration (`isqrt_newton_d68`)

> Category: **Numerical Methods** | Language: **C++20**

## Overview

Finds the floor square root of a nonnegative 64-bit integer with the Babylonian recurrence x <- (x + n / x) / 2 starting from an over-estimate, reports whether the input is a perfect square, and validates the floor against a linear probe.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) Babylonian convergence from an over-estimate` |
| **Space Complexity** | `O(1) iterate state` |

## Mathematical & Safety Invariants

- The reported root satisfies root * root <= N < (root + 1) * (root + 1).
- The exactness flag is true exactly when the input is a perfect square.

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
