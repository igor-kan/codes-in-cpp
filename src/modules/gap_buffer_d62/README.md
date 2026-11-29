# Amortized Constant-Time Gap Buffer Text Editor (`gap_buffer_d62`)

> Category: **Text Structures** | Language: **C++20**

## Overview

Represents editable text as a character array split by a movable empty gap so that edits at the cursor become constant-time writes and only cursor jumps pay to slide the gap.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) amortized insertion and deletion at the gap with O(P) gap relocation` |
| **Space Complexity** | `O(N) character buffer plus gap slack` |

## Mathematical & Safety Invariants

- The visible text always equals the reference string model after every edit.
- The gap start never exceeds the gap end and both stay inside the backing buffer.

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
