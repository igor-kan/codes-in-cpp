# Idempotent Sparse Table for Range Minimum Queries (`sparse_table_rmq_d64`)

> Category: **Range Query Structures** | Language: **C++20**

## Overview

Precomputes minima of every power-of-two length block so an arbitrary range minimum is the smaller of two overlapping blocks of length two to the floor of the logarithm.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) preprocessing and O(1) range minimum queries` |
| **Space Complexity** | `O(N log N) overlapping block minima` |

## Mathematical & Safety Invariants

- A range minimum equals the smallest element in the queried half-open prefix range.
- The logarithm table matches the floor of the base-two logarithm for every length.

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
