# AHU Canonical Form Tree Isomorphism Test (`tree_isomorphism_ahu_d65`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Decides whether two labeled trees are isomorphic by locating one or two tree centers via leaf peeling and comparing the lexicographically smallest rooted AHU canonical encoding obtained from those centers.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) canonical string construction per root with at most two centers` |
| **Space Complexity** | `O(N) adjacency plus O(N) canonical text` |

## Mathematical & Safety Invariants

- Two trees are isomorphic exactly when their minimum canonical center-rooted encodings are equal.
- Relabeling every vertex of a tree preserves its canonical encoding.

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
