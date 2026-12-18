# Bitmask Sudoku Board Validity Checker (`sudoku_board_valid_d71`)

> Category: **Matrix Validation** | Language: **C++20**

## Overview

Checks whether a filled 9x9 Sudoku board has no duplicate nonzero entries in any row, column, or 3x3 box and that every entry lies in the legal one-to-nine range, then cross-checks the verdict against an independent pair-scanning reference validator.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) single pass over the fixed board` |
| **Space Complexity** | `O(1) row, column, and box bitmasks` |

## Mathematical & Safety Invariants

- A valid board has zero conflicting duplicates, every nonzero value lies between one and nine, and the filled count equals the number of nonzero cells.
- The bitmask validity verdict equals the exhaustive row, column, and box duplicate scan on every tested board.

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
