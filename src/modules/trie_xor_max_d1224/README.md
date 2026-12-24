# 32-Bit Binary Trie Maximum Pairwise XOR Solver (`trie_xor_max_d1224`)

> Category: **Bitwise Tries** | Language: **C++20**

## Overview

Inserts unsigned 32-bit integers into a flat binary trie to locate the maximum XOR partner in constant bit-depth time.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(32 * N) MSB-first greedy opposite-bit traversal` |
| **Space Complexity** | `O(32 * N)` |

## Mathematical & Safety Invariants

- Matches exact O(N^2) max_{i,j} (a[i] ^ a[j]) over arbitrary uint32 arrays.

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
