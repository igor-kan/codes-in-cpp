# Stirling Numbers of the Second Kind Row (`stirling_second_kind_d68`)

> Category: **Combinatorics** | Language: **C++20**

## Overview

Builds the row of Stirling numbers of the second kind with the recurrence S(n, k) = k * S(n-1, k) + S(n-1, k-1) and checks every cell against an inclusion-exclusion closed form over subsets of the block count.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * K) partition recurrence filling one row at a time` |
| **Space Complexity** | `O(N) rolling row` |

## Mathematical & Safety Invariants

- The recurrence row equals the inclusion-exclusion formula cell by cell.
- Every row starts with S(n, 0) equal to zero for positive n and ends with S(n, n) equal to one.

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
