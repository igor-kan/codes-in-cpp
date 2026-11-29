# Monotone Radix Heap Priority Queue with Bucket Rebalancing (`radix_heap_d62`)

> Category: **Priority Queues** | Language: **C++20**

## Overview

Implements a monotone priority queue whose keys never decrease by storing entries in 65 buckets keyed on the highest differing bit from the last extracted key and rebalancing only the lowest populated bucket after each extraction.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((N + 64) log U) amortized push and O(64) amortized extract-min` |
| **Space Complexity** | `O(N + 65) bucket storage` |

## Mathematical & Safety Invariants

- Extracted keys are non-decreasing, matching the monotone priority queue contract.
- Dijkstra distances computed with the radix heap equal Bellman-Ford reference distances.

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
