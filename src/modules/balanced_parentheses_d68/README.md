# Balanced Bracket Scanner with Depth Telemetry (`balanced_parentheses_d68`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Scans a string of round, square, and curly brackets to decide whether every opener is closed in the correct nesting order while reporting the maximum nesting depth, and cross-checks the verdict with an independent naive stack validator.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single scan with a bounded bracket stack` |
| **Space Complexity** | `O(N) stack in the worst nesting case` |

## Mathematical & Safety Invariants

- A string is balanced exactly when the scan stack is empty at the end with no mismatch.
- The scanner verdict equals the naive stack validator for every generated string.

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
