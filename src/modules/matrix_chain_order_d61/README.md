# Dynamic Matrix-Chain Multiplication Scalar-Cost Minimizer (`matrix_chain_order_d61`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Chooses the parenthesization of a product of matrices with dimensions d[0..N] that minimizes total scalar multiplications using interval dynamic programming.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^3) interval DP with O(N^2) split table` |
| **Space Complexity** | `O(N^2)` |

## Mathematical & Safety Invariants

- Reported cost equals the optimum over all binary parenthesizations.
- Every split index lies strictly between the interval endpoints.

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
