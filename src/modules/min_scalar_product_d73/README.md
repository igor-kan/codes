# Minimum Scalar Product by Rearrangement (`min_scalar_product_d73`)

> Category: **Combinatorial Optimization** | Language: **C++20**

## Overview

Computes the minimum dot product between two equal-length integer vectors by sorting one ascending and the other descending per the rearrangement inequality, and verifies the optimum against exhaustive permutation search.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) opposite-order sorting` |
| **Space Complexity** | `O(N) sorted copies` |

## Mathematical & Safety Invariants

- Vectors of different lengths are reported invalid.
- The sorted opposite-order dot product equals the exhaustive permutation minimum on every tested pair.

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
