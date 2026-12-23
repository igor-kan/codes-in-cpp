# Minimum Train Platforms Event Sweep (`minimum_platforms_sweep_d73`)

> Category: **Scheduling & Sweeps** | Language: **C++20**

## Overview

Computes the minimum number of platforms needed for half-open train intervals by sorting arrival and departure events with departures ordered before simultaneous arrivals, and validates every answer against a direct concurrency scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) event sorting sweep` |
| **Space Complexity** | `O(N) event buffer` |

## Mathematical & Safety Invariants

- Malformed intervals with arrival after departure are reported invalid.
- The sweep maximum concurrency equals the direct arrival-time concurrency maximum on every tested schedule.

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
