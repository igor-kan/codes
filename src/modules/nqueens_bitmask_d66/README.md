# Bitmask N-Queens Solver with Solution Enumeration (`nqueens_bitmask_d66`)

> Category: **Backtracking** | Language: **C++20**

## Overview

Enumerates and counts all placements of N non-attacking queens on an N by N board with a single 64-bit available-column mask updated by shifted column, descending-diagonal, and ascending-diagonal masks.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N!) worst-case search pruned by column and diagonal bitmasks` |
| **Space Complexity** | `O(N) recursion stack plus O(S * N) enumerated boards` |

## Mathematical & Safety Invariants

- Every returned board is a permutation of columns with distinct rows and distinct both diagonal directions.
- The enumerated solution count equals the independent bitmask count for every tested board size.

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
