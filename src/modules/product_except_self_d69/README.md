# Prefix-Suffix Product Except Self (`product_except_self_d69`)

> Category: **Array Algorithms** | Language: **C++20**

## Overview

Builds an output where each slot holds the product of every input except the element at that slot, using a forward prefix pass and a backward suffix pass without division, and cross-checks every result against a division-free brute-force product.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) two-pass prefix and suffix accumulation` |
| **Space Complexity** | `O(N) output vector with O(1) running state` |

## Mathematical & Safety Invariants

- Each output slot equals the product of all other elements, including when zeros are present.
- The prefix-suffix result equals the brute-force per-index product for every tested vector.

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
