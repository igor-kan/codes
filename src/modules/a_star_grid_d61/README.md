# Manhattan-Heuristic A* Shortest Path on a Four-Neighbor Grid (`a_star_grid_d61`)

> Category: **Graph Search** | Language: **C++20**

## Overview

Explores a blocked-cell grid with a priority queue ordered by f = g + Manhattan distance, expanding each vertex at most once at its optimal cost.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V log V) best-first expansion with admissible Manhattan heuristic` |
| **Space Complexity** | `O(V)` |

## Mathematical & Safety Invariants

- The reported path cost is the exact four-neighbor grid distance.
- A blocked or unreachable goal is reported as not found.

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
