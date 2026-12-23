# Zigzag Matrix Diagonal Traversal (`matrix_diagonal_traverse_d73`)

> Category: **Matrix Traversal** | Language: **C++20**

## Overview

Returns all matrix elements in alternating up-right and down-left diagonal order, rejects ragged or empty matrices, and validates every ordering against an independent sorted-index traversal.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) diagonal index sweep` |
| **Space Complexity** | `O(R * C) output buffer` |

## Mathematical & Safety Invariants

- The output contains every input element exactly once in a rectangular matrix.
- The diagonal sweep order equals the sorted-index reference order for every tested matrix.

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
