# HyperLogLog Cardinality Estimator with Linear Counting (`hyperloglog_estimate_d62`)

> Category: **Probabilistic Sketches** | Language: **C++20**

## Overview

Estimates stream cardinality from splitmix-mixed hash ranks stored in 2^P one-byte registers, using the harmonic mean of two-to-the-minus-rank values with the standard alpha bias correction and linear counting for the sparse regime.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(K) insertion hashing and O(2^P) harmonic-mean estimation` |
| **Space Complexity** | `O(2^P) one-byte registers` |

## Mathematical & Safety Invariants

- Merging two sketches yields the same registers as inserting the union of both streams.
- Estimates stay within a small relative error of the exact distinct count.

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
