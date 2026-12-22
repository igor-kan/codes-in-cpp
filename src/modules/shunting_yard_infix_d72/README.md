# Shunting-Yard Infix Expression Evaluator (`shunting_yard_infix_d72`)

> Category: **Parsing & Expressions** | Language: **C++20**

## Overview

Evaluates integer infix arithmetic expressions with plus, minus, times, divide, and parentheses using Dijkstra two-stack shunting-yard precedence reduction, rejecting malformed syntax and zero division, and cross-checks every parse against an independent recursive descent parser.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(T) single pass operator precedence stacks` |
| **Space Complexity** | `O(T) value and operator stacks` |

## Mathematical & Safety Invariants

- Every successful evaluation consumes the whole input, respects operator precedence and parentheses, and reports one final value.
- The two-stack evaluator agrees with recursive descent on success, failure, and the exact value for every tested token stream.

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
