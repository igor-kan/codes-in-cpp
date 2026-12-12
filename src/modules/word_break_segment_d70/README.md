# Dictionary Word Break Segmentation DP (`word_break_segment_d70`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Decides whether a text can be segmented into dictionary words with a prefix reachability table that tries every word at every reachable position, and cross-checks the verdict against exhaustive suffix decomposition.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * D * L) dictionary scanning dynamic programming` |
| **Space Complexity** | `O(N) reachability table` |

## Mathematical & Safety Invariants

- The empty string is always segmentable and a nonempty text is never segmentable with an empty dictionary.
- The prefix DP verdict equals the exhaustive suffix search for every tested text and word list.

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
