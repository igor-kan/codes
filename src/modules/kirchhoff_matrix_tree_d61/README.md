# Kirchhoff Matrix-Tree Spanning-Count via Bareiss Determinant (`kirchhoff_matrix_tree_d61`)

> Category: **Graph Theory** | Language: **C++20**

## Overview

Counts spanning trees of an undirected graph by forming the Laplacian and evaluating any cofactor determinant with exact fraction-free Bareiss elimination instead of floating-point Gaussian reduction.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V^3) fraction-free Bareiss determinant on a Laplacian cofactor` |
| **Space Complexity** | `O(V^2) Laplacian matrix` |

## Mathematical & Safety Invariants

- A connected graph on V vertices reports a positive spanning count.
- The count is invariant under permutation of vertex labels.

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
