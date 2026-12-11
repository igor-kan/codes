# Three-Color DFS Directed Cycle Detector (`color_dfs_cycle_d69`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Detects cycles in a directed graph with white, gray, and black DFS colors that flag a back edge to an in-progress vertex, and cross-checks the verdict against an independent Kahn topological-removal reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V + E) depth-first traversal with three node colors` |
| **Space Complexity** | `O(V) recursive stack and color array` |

## Mathematical & Safety Invariants

- A cycle is reported exactly when some back edge reaches a gray vertex during the traversal.
- The color DFS verdict equals the Kahn topological-removal verdict for every tested directed graph.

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
