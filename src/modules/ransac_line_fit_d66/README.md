# Deterministic RANSAC Robust Line Estimation (`ransac_line_fit_d66`)

> Category: **Robust Statistics** | Language: **C++20**

## Overview

Estimates a line from noisy data by repeatedly sampling two points from a seeded generator, scoring every point against a residual threshold, keeping the hypothesis with the largest consensus, and refitting the final slope and intercept by least squares over the inliers.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(I * N) hypothesis sampling plus O(N) least-squares refit` |
| **Space Complexity** | `O(N) point storage and O(1) best-model state` |

## Mathematical & Safety Invariants

- The same seed always produces the same hypothesis sequence and final model.
- Every point counted as an inlier lies within the residual threshold of the fitted line.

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
