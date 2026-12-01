# Two-Dimensional Fenwick Tree for Rectangle Aggregates (`fenwick_2d_rect_sum_d64`)

> Category: **Range Query Structures** | Language: **C++20**

## Overview

Indexes a dense matrix through a two-dimensional Fenwick tree so a point increment updates O(log R * log C) cells and an axis-aligned rectangle total is recovered from four prefix sums by inclusion-exclusion.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log R * log C) point add and rectangle sum` |
| **Space Complexity** | `O(R * C) packed tree storage` |

## Mathematical & Safety Invariants

- Every rectangle query equals the sum of the values stored by all preceding point additions inside it.
- Each tree cell only accumulates updates whose index ranges cover it.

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
