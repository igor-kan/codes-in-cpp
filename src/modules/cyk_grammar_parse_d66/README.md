# CYK Membership and Parse-Count for Balanced Parentheses (`cyk_grammar_parse_d66`)

> Category: **Parsing Algorithms** | Language: **C++20**

## Overview

Recognizes balanced parenthesis strings in Chomsky normal form with an interval chart that combines every split point across the pair, concatenation, and nesting rules and simultaneously counts how many distinct parse trees derive the input.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^3) interval chart for an N-symbol input` |
| **Space Complexity** | `O(N^2) long long parse counts for four nonterminals` |

## Mathematical & Safety Invariants

- Accepted strings are exactly those with balanced parentheses at every prefix.
- The parse count is positive for every accepted string and zero for every rejected string.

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
