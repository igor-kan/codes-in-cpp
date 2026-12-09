# In-Place Array Rotation by Triple Reversal (`rotate_array_reversal_d68`)

> Category: **Array Algorithms** | Language: **C++20**

## Overview

Rotates a sequence left by an arbitrary offset through the three-reversal identity, normalizing negative and oversized offsets, and validates the mutation against a copy-based std::rotate reference call.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) reversal work amortized across three slices` |
| **Space Complexity** | `O(1) auxiliary storage` |

## Mathematical & Safety Invariants

- The rotation offset is normalized into the half-open range from zero to the array length.
- The in-place result equals the copy-based reference for every tested offset and length.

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
