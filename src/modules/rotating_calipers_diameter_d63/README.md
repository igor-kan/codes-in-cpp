# Rotating Calipers Convex Polygon Diameter (`rotating_calipers_diameter_d63`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Finds the diameter of a convex counter-clockwise polygon by advancing an antipodal vertex pointer around the boundary in lock-step with each edge, comparing the two candidate endpoint distances as the supporting line rotates.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) antipodal edge-vertex sweep plus O(N) brute-force verification` |
| **Space Complexity** | `O(N) polygon vertex storage` |

## Mathematical & Safety Invariants

- The caliper diameter equals the maximum pairwise vertex distance computed by brute force.
- Reported endpoint indices identify two vertices whose distance is the reported diameter.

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
