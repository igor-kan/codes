# Johnson Reweighted All-Pairs Shortest Paths via Potentials (`johnson_reweight_d1223`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Eliminates negative edge weights (without negative cycles) using vertex potentials h(v) so all reweighted edges stay non-negative for Dijkstra.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V*E + V*E log V) Bellman-Ford potentials + per-source Dijkstra` |
| **Space Complexity** | `O(V^2)` |

## Mathematical & Safety Invariants

- Reconstructed distances match original signed shortest path lengths.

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
