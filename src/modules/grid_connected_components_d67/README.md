# Four-Connected Grid Component Counter with DSU Cross-Check (`grid_connected_components_d67`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Counts four-connected components of occupied cells in a rectangular grid with an iterative breadth-first flood from every unvisited land cell, and validates the component total and largest size against an independent disjoint-set union reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) breadth-first flood over each occupied cell once` |
| **Space Complexity** | `O(R * C) visited bitmap plus frontier storage` |

## Mathematical & Safety Invariants

- Each occupied cell belongs to exactly one flooded component and is visited once.
- The breadth-first component count and largest size equal the disjoint-set union reference for every tested grid.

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
