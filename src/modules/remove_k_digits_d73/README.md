# Monotonic Stack Remove-K-Digits Minimizer (`remove_k_digits_d73`)

> Category: **Greedy Stacks** | Language: **C++20**

## Overview

Removes exactly K digits from a decimal digit string to obtain the numerically smallest possible result using a monotonic stack, normalizes leading zeros, and validates every result against an exhaustive subsequence enumeration.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) monotone stack digit removal` |
| **Space Complexity** | `O(N) stack buffer` |

## Mathematical & Safety Invariants

- Invalid inputs with non-digit characters or K outside the valid range are rejected.
- The monotonic stack result equals the exhaustive smallest-subsequence reference for every tested input.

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
