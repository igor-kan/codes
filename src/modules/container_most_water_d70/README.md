# Two-Pointer Container With Most Water (`container_most_water_d70`)

> Category: **Two Pointers** | Language: **C++20**

## Overview

Finds the largest water area between two vertical lines by moving the shorter boundary inward at every step and validating the result against an exhaustive all-pairs area scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single inward two-pointer sweep` |
| **Space Complexity** | `O(1) index state` |

## Mathematical & Safety Invariants

- The reported area is nonnegative and never exceeds the largest possible rectangle inside the span.
- The two-pointer area equals the brute-force maximum over all index pairs for every tested height array.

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
