# Run-Length Encoder and Decoder with Run Vector (`run_length_encode_d68`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Compresses a byte string into a vector of value-count runs in one linear pass and reconstructs the original through the symmetric decoder, exposing the run vector so callers can verify exact round-trip fidelity.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single scan for both encode and decode passes` |
| **Space Complexity** | `O(R) run vector for R runs` |

## Mathematical & Safety Invariants

- Decoding the emitted run vector reproduces the original byte string exactly.
- The sum of all run counts equals the original string length.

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
