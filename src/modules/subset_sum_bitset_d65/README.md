# Word-Packed Bitset Subset Sum (`subset_sum_bitset_d65`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Decides subset-sum reachability by packing the achievable-sum indicator into 64-bit words and applying each weight as a single shifted word-wise OR, so one weight updates the whole reachable set in target over 64 operations.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * target / 64) machine-word shifts for N weights` |
| **Space Complexity** | `O(target / 64) packed bitset words` |

## Mathematical & Safety Invariants

- Bit s of the final bitset is set exactly when some subset of the weights sums to s.
- The reachability vector is monotonically enlarged by each weight and always contains zero.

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
