# Mo Offline Sqrt-Decomposition Distinct Range Query Solver (`mo_distinct_d1223`)

> Category: **Offline Queries** | Language: **C++20**

## Overview

Sorts range queries by (l / B, r) with alternating snake ordering and maintains exact distinct value counts across endpoint shifts.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((N + Q) * sqrt(N)) block-ordered endpoint sliding` |
| **Space Complexity** | `O(N + Q)` |

## Mathematical & Safety Invariants

- Matches exact unique element cardinality over every queried closed range.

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
