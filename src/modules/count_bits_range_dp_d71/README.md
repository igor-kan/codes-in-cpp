# Popcount Table Dynamic Programming Counter (`count_bits_range_dp_d71`)

> Category: **Bit Dynamic Programming** | Language: **C++20**

## Overview

Computes the total number of set bits across all integers from zero through a limit by reusing the popcount of each value shifted right one place, tracks the maximum popcount in range, and validates the total against an independent per-number bit-counting scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) low-bit recurrence table` |
| **Space Complexity** | `O(N) popcount table` |

## Mathematical & Safety Invariants

- The DP total equals the exhaustive reference total and the reported maximum popcount never exceeds the machine word width.
- The result is zero at limit zero, nondecreasing in the limit, and the maximum popcount is at least one for every positive limit.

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
