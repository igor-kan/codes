# 2D Polynomial Rolling Hash Submatrix Equality Matcher (`rolling_hash_2d_d1224`)

> Category: **String & Grid Hashing** | Language: **C++20**

## Overview

Hashes an R x C integer matrix using independent row base P and column base Q mod 1e9+7 to detect identical submatrix tiles.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) separable row/column polynomial rolling hashes` |
| **Space Complexity** | `O(R * C)` |

## Mathematical & Safety Invariants

- Equal submatrix tiles produce identical 2D hash fingerprints.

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
