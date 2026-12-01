# Binary Trie for Maximum Pairwise XOR Queries (`binary_trie_max_xor_d64`)

> Category: **Trie Structures** | Language: **C++20**

## Overview

Stores unsigned 64-bit values in a bit-indexed binary trie so a query greedily walks the opposite bit at every level, constructing the largest possible XOR partner in a single sixty-four-step descent.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(64) insert and O(64) maximum-XOR query` |
| **Space Complexity** | `O(64 * number of distinct inserted values) trie nodes` |

## Mathematical & Safety Invariants

- The returned XOR value is achieved by some inserted partner value.
- The greedy opposite-bit walk matches an exhaustive scan over all inserted values.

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
