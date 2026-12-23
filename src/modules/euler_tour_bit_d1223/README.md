# Euler Tour Flatten with Fenwick BIT for Subtree Sum Queries (`euler_tour_bit_d1223`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Maps each tree subtree to a contiguous [tin[u], tout[u]] interval enabling dynamic additive node updates and exact subtree sum queries.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) DFS flattening and O(log N) subtree point updates/queries` |
| **Space Complexity** | `O(N)` |

## Mathematical & Safety Invariants

- Subtree sum of node u matches sum of weights across all descendants of u.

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
