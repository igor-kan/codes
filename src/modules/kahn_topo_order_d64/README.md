# Lexicographically Smallest Kahn Topological Ordering (`kahn_topo_order_d64`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Produces a topological order of a directed graph by repeatedly extracting the smallest currently available zero-indegree vertex from a binary min-heap, which simultaneously detects cycles when fewer than V vertices are emitted.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((V + E) log V) with a binary min-heap of zero-indegree vertices` |
| **Space Complexity** | `O(V + E) adjacency and indegree storage` |

## Mathematical & Safety Invariants

- Every directed edge points from an earlier position to a later position in the emitted order.
- A complete ordering of all vertices exists exactly when the graph has no directed cycle.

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
