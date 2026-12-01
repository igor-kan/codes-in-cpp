# Knuth-Morris-Pratt Prefix-Function Pattern Search (`kmp_prefix_search_d64`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Finds every occurrence of a pattern by precomputing the longest proper border of each prefix and using those fallback links to avoid re-examining text characters after a mismatch.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N + M) preprocessing and scan with amortized fallback` |
| **Space Complexity** | `O(M) failure table` |

## Mathematical & Safety Invariants

- Every reported position begins an exact occurrence of the pattern.
- The failure table entry for a prefix is the length of its longest proper border.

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
