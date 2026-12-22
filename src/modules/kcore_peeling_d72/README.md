# Min-Degree Peeling K-Core Decomposition (`kcore_peeling_d72`)

> Category: **Graph Algorithms** | Language: **C++20**

## Overview

Computes each vertex's core number (largest k-core membership) by repeatedly removing the currently minimum-degree vertex with lazy heap invalidation, then cross-checks against independent iterative pruning per threshold.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((V + E) log V) lazy min-heap degree peeling` |
| **Space Complexity** | `O(V + E)` |

## Mathematical & Safety Invariants

- Every vertex core number equals the maximum k for which it survives iterative degree-below-k pruning.
- Peeling core numbers are non-increasing along removal order and bounded by the maximum degree.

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
