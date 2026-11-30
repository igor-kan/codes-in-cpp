# Sparse Set with Dense Membership Iteration (`sparse_set_dense_d63`)

> Category: **Set Data Structures** | Language: **C++20**

## Overview

Implements a sparse set using a packed dense array plus a sparse position index, giving constant-time membership tests and deletions while iteration touches only the currently present elements in dense order.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) expected insert, erase, and membership with O(1) indexed lookup` |
| **Space Complexity** | `O(V) dense and sparse arrays for universe size V` |

## Mathematical & Safety Invariants

- The sparse index agrees with the dense array position for every present element.
- After arbitrary insert and erase sequences the dense contents match a reference membership model exactly.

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
