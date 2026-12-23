# Deterministic 26-Way KMP State Transition Automaton (`kmp_automaton_d1223`)

> Category: **String Matching** | Language: **C++20**

## Overview

Compiles a lowercase pattern into a zero-branch deterministic finite automaton transition table for real-time streaming substring counting.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(26 * M) table build and O(N) single-index DFA scan` |
| **Space Complexity** | `O(26 * M)` |

## Mathematical & Safety Invariants

- Matches exact overlapping occurrences of pattern in streamed text.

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
