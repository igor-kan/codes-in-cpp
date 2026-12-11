# Digit String Decoding Counter (`decode_ways_d69`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Counts how many ways a digit string can be decoded into letters with one-digit and two-digit tokens, handling zeros correctly, and cross-checks every count against an exhaustive recursive decomposition reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) two-state decoding recurrence` |
| **Space Complexity** | `O(1) previous two prefix counts` |

## Mathematical & Safety Invariants

- The count is nonnegative and the empty string has exactly one decoding.
- The linear recurrence equals the recursive reference for every tested digit string.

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
