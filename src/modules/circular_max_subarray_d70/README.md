# Circular Kadane Maximum Subarray (`circular_max_subarray_d70`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Finds the maximum sum of any nonempty circular window by combining a forward maximum-subarray scan with a minimum-subarray scan and handling the all-negative case explicitly, then validating the result against exhaustive circular enumeration.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) linear Kadane scans on values and negated values` |
| **Space Complexity** | `O(1) running state` |

## Mathematical & Safety Invariants

- The answer is at least the maximum single element for every nonempty input.
- The Kadane result equals the exhaustive maximum over all nonempty circular windows for every tested array.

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
