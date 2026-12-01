# Gaussian Elimination over a Prime Field (`gaussian_elimination_gf_d64`)

> Category: **Linear Algebra** | Language: **C++20**

## Overview

Solves linear systems modulo a prime by reducing the augmented coefficient matrix to reduced row-echelon form with modular inverses, exposing rank, consistency, and a particular solution vector.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n * m^2) modular row reduction` |
| **Space Complexity** | `O(n * m) augmented matrix` |

## Mathematical & Safety Invariants

- Pivot columns are strictly increasing and every pivot is normalized to one.
- For a consistent system the produced vector satisfies every original equation modulo the prime.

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
