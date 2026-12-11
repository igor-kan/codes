# Longest Palindromic Subsequence Interval DP (`lps_subsequence_d69`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Computes the length of the longest palindromic subsequence of a text with a quadratic interval recurrence and cross-checks every result against an independent longest-common-subsequence computation between the text and its reversal.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) interval dynamic programming over substrings` |
| **Space Complexity** | `O(N^2) table (or O(N) rolling reference)` |

## Mathematical & Safety Invariants

- The subsequence length never exceeds the text length and is exactly one for any nonempty string of distinct characters.
- The interval recurrence equals the reversed-string LCS reference for every tested text.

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
