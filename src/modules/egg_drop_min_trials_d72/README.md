# Egg Drop Minimal Trials Dynamic Programming (`egg_drop_min_trials_d72`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Computes the minimum number of trials needed to determine the highest safe floor given a number of eggs and floors using the coverage recurrence where dp[e][t] = dp[e-1][t-1] + dp[e][t-1] + 1, then cross-checks the result against an independent exhaustive min-max dynamic program.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(E * F) monotone coverage table with early stop` |
| **Space Complexity** | `O(E * F) coverage table` |

## Mathematical & Safety Invariants

- The reported trials cover at least the requested floors with the available eggs, and zero floors always needs zero trials.
- The coverage-table result equals the exhaustive min-max dynamic program on every tested egg and floor pair.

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
