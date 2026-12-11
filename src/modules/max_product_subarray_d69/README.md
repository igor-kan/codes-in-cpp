# Signed Min-Max Product Subarray Scan (`max_product_subarray_d69`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Finds the maximum product of any contiguous subarray by tracking both the largest and smallest product ending at each position, swapping them on negative inputs, and validating the scan against an exhaustive subarray enumeration.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) scan tracking the best and worst product ending here` |
| **Space Complexity** | `O(1) running maximum, minimum, and best state` |

## Mathematical & Safety Invariants

- The reported best product equals the maximum over all contiguous subarray products.
- On an empty vector the best product is zero and the reported length is zero.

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
