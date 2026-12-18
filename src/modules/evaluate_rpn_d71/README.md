# Reverse Polish Notation Stack Evaluator (`evaluate_rpn_d71`)

> Category: **Stack Algorithms** | Language: **C++20**

## Overview

Evaluates a list of integer and operator tokens in Reverse Polish Notation with a stack, rejecting malformed expressions, division by zero, and leftover operands, and validates every verdict against an independent right-to-left recursive evaluator.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(T) single token stack pass` |
| **Space Complexity** | `O(T) operand stack plus token storage` |

## Mathematical & Safety Invariants

- Every successful evaluation consumes all tokens and leaves exactly one value on the stack.
- The stack evaluator agrees with the right-to-left recursive reference on success, failure, and the resulting value for every tested token sequence.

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
