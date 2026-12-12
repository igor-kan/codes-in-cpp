# Minimum Palindrome Partition Cuts (`min_palindrome_cut_d70`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Computes the minimum number of cuts needed to partition a text into palindromic pieces by building a palindrome table and then relaxing the best cut for every prefix, and validates the count against exhaustive recursive partitioning.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) palindrome table plus O(N^2) cut recurrence` |
| **Space Complexity** | `O(N^2) boolean palindrome table` |

## Mathematical & Safety Invariants

- An empty or single-character string needs zero cuts and no result ever exceeds the length minus one.
- The table recurrence equals the exhaustive minimum over all palindromic suffix decompositions for every tested text.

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
