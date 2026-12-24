# Koenig Minimum Vertex Cover from Maximum Bipartite Matching (`bipartite_cover_d1224`)

> Category: **Graph Matching** | Language: **C++20**

## Overview

Computes maximum bipartite matching and extracts a minimum vertex cover certifying Koenig's theorem |MVC| == |MM|.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V * E) Kuhn matching + alternating reachability cover` |
| **Space Complexity** | `O(V + E)` |

## Mathematical & Safety Invariants

- Every bipartite edge has at least one endpoint in the cover and |cover| == |matching|.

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
