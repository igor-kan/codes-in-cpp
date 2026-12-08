# Smith-Waterman Local Sequence Alignment with Traceback (`smith_waterman_align_d66`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Finds the highest-scoring local alignment between two sequences with a dynamic program that rewards matches, penalizes mismatches and gaps, restarts at zero, and then walks the direction table backward to emit the aligned character pairs.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * M) dynamic programming with a full traceback table` |
| **Space Complexity** | `O(N * M) score and direction tables` |

## Mathematical & Safety Invariants

- The reported score equals the reward-and-penalty sum of the emitted alignment columns.
- The two emitted tracks, after removing gap symbols, are subsequences of their original inputs.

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
