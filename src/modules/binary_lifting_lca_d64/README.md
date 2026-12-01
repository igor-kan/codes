# Binary-Lifting Ancestor Oracle for Lowest Common Ancestors (`binary_lifting_lca_d64`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Precomputes power-of-two ancestor jumps for a rooted tree so the lowest common ancestor of two vertices and the k-th ancestor of any vertex are answered by walking the logarithmic jump table.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) preprocessing, O(log N) per LCA and k-th ancestor query` |
| **Space Complexity** | `O(N log N) jump table` |

## Mathematical & Safety Invariants

- The k-th ancestor jump is the composition of the corresponding single-step parent links.
- The reported LCA is an ancestor of both queried vertices and has maximal depth.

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
