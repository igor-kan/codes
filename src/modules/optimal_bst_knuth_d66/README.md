# Optimal Binary Search Tree with Knuth Quadrangle Optimization (`optimal_bst_knuth_d66`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Builds a minimum expected-search-cost binary search tree from key frequencies by filling interval cost tables whose optimal roots are restricted to the monotone Knuth window between the neighboring shorter intervals.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) interval DP using the monotone optimal-root bound` |
| **Space Complexity** | `O(N^2) cost and root tables plus O(N) prefix weights` |

## Mathematical & Safety Invariants

- The reconstructed parent array encodes a valid in-order binary search tree over keys 0 through N-1.
- The optimal cost equals the naive cubic interval DP optimum for every tested frequency vector.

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
