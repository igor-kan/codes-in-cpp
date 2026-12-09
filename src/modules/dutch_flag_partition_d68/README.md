# Dutch National Flag Three-Way Partition (`dutch_flag_partition_d68`)

> Category: **Sorting** | Language: **C++20**

## Overview

Partitions a sequence into strictly-less, equal, and strictly-greater regions around a pivot value in one pass with the Dutch national flag three-way scheme, returning the equal-band bounds for a second structural verification pass.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single sweep with three moving cursors` |
| **Space Complexity** | `O(1) auxiliary index state` |

## Mathematical & Safety Invariants

- Every element left of the band is strictly less than the pivot and every element right of it is strictly greater.
- The permutation preserves the multiset of the input and the band contains exactly the pivot-equal elements.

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
