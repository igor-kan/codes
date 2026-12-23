# Derangement Recurrence and Inclusion-Exclusion (`derangement_count_d73`)

> Category: **Combinatorics** | Language: **C++20**

## Overview

Counts permutations of N items with no fixed point using the subfactorial recurrence D(n) = (n-1)*(D(n-1) + D(n-2)) and cross-checks every count against the alternating inclusion-exclusion sum.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) derangement recurrence with factorial reference` |
| **Space Complexity** | `O(N) factorial table` |

## Mathematical & Safety Invariants

- D(0) equals one and D(1) equals zero.
- The recurrence count matches the inclusion-exclusion sum for every tested N.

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
