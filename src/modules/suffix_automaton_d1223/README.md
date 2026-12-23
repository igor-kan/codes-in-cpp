# Online Suffix Automaton (SAM) Distinct Substring Counter (`suffix_automaton_d1223`)

> Category: **String Indexing** | Language: **C++20**

## Overview

Builds the minimal deterministic suffix automaton accepting all suffixes of a string and sums state length intervals len[v] - len[link[v]].

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) online transition construction over lowercase ASCII` |
| **Space Complexity** | `O(26 * N)` |

## Mathematical & Safety Invariants

- Exact distinct substring count equals brute-force substring set size.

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
