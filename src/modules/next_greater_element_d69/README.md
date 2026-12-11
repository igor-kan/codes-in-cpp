# Monotonic Stack Next Greater Element (`next_greater_element_d69`)

> Category: **Stack Algorithms** | Language: **C++20**

## Overview

Resolves the next strictly greater element to the right of every position with a decreasing monotonic stack, reporting the resolved count and checksum, and comparing the full result against a quadratic search reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) amortized monotonic stack sweep` |
| **Space Complexity** | `O(N) index stack and result vector` |

## Mathematical & Safety Invariants

- Every resolved entry is strictly larger than its source and lies to its right.
- Every unresolved entry has no larger value anywhere to its right, matching the brute-force scan.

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
