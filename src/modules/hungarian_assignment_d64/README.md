# Hungarian Algorithm for Minimum-Cost Perfect Assignment (`hungarian_assignment_d64`)

> Category: **Combinatorial Optimization** | Language: **C++20**

## Overview

Solves the square minimum-cost assignment problem by maintaining dual row and column potentials while shortest augmenting paths adjust the equality graph until every row is matched to a distinct column.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n^3) dual-potential augmenting path assignment` |
| **Space Complexity** | `O(n) potentials and matching arrays` |

## Mathematical & Safety Invariants

- The returned assignment is a permutation of the column indices.
- The reported total cost equals the sum of the selected matrix entries.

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
