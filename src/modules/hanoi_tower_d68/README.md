# Towers of Hanoi Move Generator and Closed Count (`hanoi_tower_d68`)

> Category: **Recursion** | Language: **C++20**

## Overview

Enumerates the optimal move sequence for the classic Towers of Hanoi puzzle by recursive divide and conquer, returning every peg transfer, and checks the emitted move total against the closed form two-to-the-N-minus-one count.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(2^N) recursive move emission with O(N) stack depth` |
| **Space Complexity** | `O(2^N) emitted move list` |

## Mathematical & Safety Invariants

- The emitted move count equals two raised to the disk count minus one.
- Every recursive sub-solve emits its own minimal sequence for the reduced disk count.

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
