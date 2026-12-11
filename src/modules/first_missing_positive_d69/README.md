# In-Place First Missing Positive Locator (`first_missing_positive_d69`)

> Category: **Array Algorithms** | Language: **C++20**

## Overview

Finds the smallest positive integer absent from an integer array by cyclically placing each value in its natural slot, then scanning for the first mismatch, and validates the answer against a candidate-probing reference scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) cyclic placement with one repair pass` |
| **Space Complexity** | `O(1) auxiliary state beyond the working copy` |

## Mathematical & Safety Invariants

- The answer always lies between one and the array length plus one.
- The placement result equals the smallest positive candidate probed by the brute-force reference.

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
