# Bracketed Repeat Expression Decoder (`decode_string_stack_d73`)

> Category: **Parsing & Stacks** | Language: **C++20**

## Overview

Decodes bracketed repeat expressions of the form digits[letters] where nested groups expand multiplicatively, rejecting malformed brackets, missing repeat counts, and stray digits, and validates every parse against an independent recursive-descent decoder.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(T) single-pass stack expansion` |
| **Space Complexity** | `O(T) repeat-count and prefix stacks` |

## Mathematical & Safety Invariants

- Every accepted encoding fully consumes its input and rejects unmatched brackets or pending digits.
- The two-stack decoder agrees with the recursive decoder on success, failure, and decoded text.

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
