# Incremental Interval Insertion and Merge (`insert_interval_merge_d73`)

> Category: **Intervals** | Language: **C++20**

## Overview

Inserts one new closed interval into a list of closed intervals and merges all overlapping intervals, rejecting malformed intervals, and cross-checks the result against a pairwise overlap-contraction reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) sort and linear overlap merge` |
| **Space Complexity** | `O(N) merged interval buffer` |

## Mathematical & Safety Invariants

- Malformed intervals with start greater than end are rejected as invalid.
- The sorted sweep merge produces exactly the same canonical interval list as pairwise contraction.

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
