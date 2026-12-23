# Nested Parentheses Score Evaluator (`score_parentheses_d73`)

> Category: **Parsing & Stacks** | Language: **C++20**

## Overview

Evaluates balanced parenthesis strings where an empty pair scores one, wrapping multiplies a group score by two, and concatenation adds group scores, rejecting malformed strings and cross-checking every score against a recursive grammar evaluator.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-pass nesting score stack` |
| **Space Complexity** | `O(N) nesting stack` |

## Mathematical & Safety Invariants

- Unmatched opening or closing parentheses and non-parenthesis characters are rejected.
- The stack evaluator agrees with the recursive grammar evaluator on success, failure, and score.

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
