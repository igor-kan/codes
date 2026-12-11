# Sweep-Line Minimum Concurrent Meeting Rooms (`min_meeting_rooms_d69`)

> Category: **Intervals** | Language: **C++20**

## Overview

Finds the minimum number of rooms needed to host a set of half-open meeting intervals with a sorted start/end sweep that tracks the peak concurrent load, and validates the count against an exhaustive overlap scan at every start time.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) sort plus O(N) two-pointer sweep` |
| **Space Complexity** | `O(N) sorted endpoint copies` |

## Mathematical & Safety Invariants

- The peak load is at least one for any nonempty schedule and never exceeds the number of intervals.
- The sweep peak equals the maximum overlap counted directly at every start instant for every tested schedule.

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
