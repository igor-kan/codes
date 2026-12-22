# Boruvka Cheapest-Outgoing-Edge MST (`boruvka_mst_d72`)

> Category: **Graph Optimization** | Language: **C++20**

## Overview

Computes a minimum spanning forest by repeatedly selecting for every DSU component its cheapest outgoing edge and merging all selected edges simultaneously, then cross-checks total weight and connectivity against Kruskal's sorted-edge reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(E log V) rounds of DSU cheapest outgoing edge selection` |
| **Space Complexity** | `O(V + E)` |

## Mathematical & Safety Invariants

- A connected input yields exactly N-1 selected edges with total weight equal to the Kruskal reference.
- Every selected edge joins two distinct DSU components at the moment of merging.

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
