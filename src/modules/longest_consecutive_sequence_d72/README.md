# Longest Consecutive Sequence Run Scanner (`longest_consecutive_sequence_d72`)

> Category: **Sorting & Sequences** | Language: **C++20**

## Overview

Finds the length of the longest run of consecutive integer values in a collection by sorting, collapsing duplicates, and tracking adjacent gaps, and verifies the result against an independent brute-force start-point presence scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) sort and de-duplicated run scan` |
| **Space Complexity** | `O(N) sorted copy` |

## Mathematical & Safety Invariants

- The run length is zero for an empty collection and one for a nonempty collection with no consecutive neighbors.
- The sorted run scan equals the brute-force presence scan on every tested collection.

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
