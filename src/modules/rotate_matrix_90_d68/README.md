# Square Matrix Clockwise Quarter-Turn Rotation (`rotate_matrix_90_d68`)

> Category: **Matrix Algorithms** | Language: **C++20**

## Overview

Rotates a rectangular integer matrix ninety degrees clockwise by composing a transpose with per-row reversal, and proves the operation is an involution of order four so repeated application restores the original orientation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) transpose plus row reversal passes` |
| **Space Complexity** | `O(R * C) transformed copy` |

## Mathematical & Safety Invariants

- Four successive clockwise rotations reproduce the original matrix exactly.
- A single clockwise rotation followed by a counter-clockwise rotation reproduces the original.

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
