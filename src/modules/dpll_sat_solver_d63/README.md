# DPLL Satisfiability Search with Unit Propagation (`dpll_sat_solver_d63`)

> Category: **Logical Search** | Language: **C++20**

## Overview

Decides propositional satisfiability with the Davis-Putnam-Logemann-Loveland procedure: repeatedly forces unit clauses, detects conflicts, then branches on an unassigned variable while restoring the assignment on backtracking.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(2^V) worst-case branch search with polynomial unit propagation` |
| **Space Complexity** | `O(V + C * L) assignment and clause storage` |

## Mathematical & Safety Invariants

- Every assignment reported as satisfying makes at least one literal true in every clause.
- On small formulas the decision agrees exactly with exhaustive truth-table enumeration.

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
