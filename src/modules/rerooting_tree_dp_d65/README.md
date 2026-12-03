# Rerooting Tree DP for All-Pairs Distance Sums (`rerooting_tree_dp_d65`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Computes the sum of distances from every vertex to all other vertices with one bottom-up pass that aggregates subtree sizes and downward distance totals followed by one top-down pass that moves the root across each edge.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) two-pass subtree accumulation and reroot propagation` |
| **Space Complexity** | `O(N) adjacency, subtree sizes, and distance sums` |

## Mathematical & Safety Invariants

- The reported sum for a child root equals the parent sum plus N minus twice the child subtree size.
- Every reported distance sum equals the brute-force sum over all source-target pairs.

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
