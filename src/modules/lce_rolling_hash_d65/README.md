# Rolling-Hash Longest Common Extension Queries (`lce_rolling_hash_d65`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Answers longest common extension queries between two suffixes of one string by hashing every prefix with a polynomial rolling hash and binary searching the largest length whose two substrings hash equally.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) hashing preprocessing, O(log N) per LCE query` |
| **Space Complexity** | `O(N) prefix hashes and powers` |

## Mathematical & Safety Invariants

- A reported extension length is the exact number of equal leading characters of the two suffixes.
- Substring equality reported by the hasher agrees with direct character comparison on the validated ranges.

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
