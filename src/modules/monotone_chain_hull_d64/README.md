# Monotone Chain Convex Hull with Signed Area (`monotone_chain_hull_d64`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Builds the convex hull of integer points by sorting lexicographically and sweeping lower and upper chains while discarding clockwise or collinear turns with cross products, then reports twice the polygon area.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) sorting and linear hull construction` |
| **Space Complexity** | `O(N) hull workspace` |

## Mathematical & Safety Invariants

- Every consecutive triple of hull vertices makes a strictly left turn.
- Every input point lies inside or on the counter-clockwise hull boundary.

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
