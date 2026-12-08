# Gauss-Legendre Quadrature Nodes, Weights, and Integration (`gauss_legendre_nodes_d66`)

> Category: **Numerical Integration** | Language: **C++20**

## Overview

Computes the roots of the order-N Legendre polynomial with Newton iteration on the three-term recurrence and derives the matching quadrature weights from the derivative, then integrates a function over any finite interval with the affine substitution onto the reference interval.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) Newton root polishing and O(N) quadrature evaluation` |
| **Space Complexity** | `O(N) nodes and weights for an order-N rule` |

## Mathematical & Safety Invariants

- Nodes are strictly inside the reference interval and symmetric about zero with paired equal weights.
- An order-N rule integrates every polynomial of degree below two N exactly.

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
