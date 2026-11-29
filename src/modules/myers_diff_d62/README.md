# Myers Shortest Edit Script with Trace Backtracking (`myers_diff_d62`)

> Category: **Sequence Comparison** | Language: **C++20**

## Overview

Computes a true shortest edit script between two strings by advancing the furthest-reaching D-path frontier diagonal by diagonal and then walking the recorded frontier snapshots backwards to emit matches, deletions, and insertions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((N + M) * D) frontier scan plus O(D^2) backtracking` |
| **Space Complexity** | `O((N + M) * D) frontier history` |

## Mathematical & Safety Invariants

- Applying the emitted script to the source yields the target exactly.
- Script length equals the Levenshtein edit distance computed by dynamic programming.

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
