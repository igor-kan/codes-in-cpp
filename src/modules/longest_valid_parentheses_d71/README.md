# Longest Valid Parentheses Stack Indexer (`longest_valid_parentheses_d71`)

> Category: **Stack Algorithms** | Language: **C++20**

## Overview

Finds the length of the longest well-formed parenthesis substring in a text by tracking the most recent unmatched delimiter index on a stack, treating non-parenthesis characters as hard barriers, and validating the result against an exhaustive balance-checking substring scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single stack index scan` |
| **Space Complexity** | `O(N) index stack plus input string` |

## Mathematical & Safety Invariants

- The reported length is even, never exceeds the input length, and is zero for texts without a complete pair.
- The stack length equals the exhaustive balanced-substring search for every tested text.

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
