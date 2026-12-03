# Cohen-Sutherland Line Clipping Against a Rectangle (`cohen_sutherland_clip_d65`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Clips a line segment to an axis-aligned rectangle by assigning four-bit region outcodes to both endpoints and iteratively replacing an outside endpoint with its intersection against the first violated boundary.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) outcodes and intersection updates per clip region step` |
| **Space Complexity** | `O(1) auxiliary state` |

## Mathematical & Safety Invariants

- A visible clipped segment lies entirely inside the rectangle and on the original line.
- Clipping an already clipped visible segment returns the same endpoints.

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
