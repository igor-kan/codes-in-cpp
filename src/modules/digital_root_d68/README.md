# Additive Digital Root with Iteration Tally (`digital_root_d68`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Collapses a nonnegative integer to its single-digit additive digital root by repeated decimal digit summation while counting the collapse rounds, and validates the root against the base-nine closed form for every tested magnitude.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) decimal digit-sum collapse per iteration` |
| **Space Complexity** | `O(1) accumulator state` |

## Mathematical & Safety Invariants

- The iterative digital root equals the modulo-nine closed form for every input.
- The result is always in the inclusive range from zero through nine.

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
