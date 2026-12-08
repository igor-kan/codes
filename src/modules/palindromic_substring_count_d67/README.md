# Center-Expansion Palindromic Substring Counter (`palindromic_substring_count_d67`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Counts every contiguous palindromic substring by expanding around each of the 2N-1 odd and even centers and tracks the longest radius reached, then validates the total against an exhaustive endpoint reference that checks each candidate slice directly.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) expansion over 2N-1 odd and even centers` |
| **Space Complexity** | `O(1) auxiliary scan state beyond the input` |

## Mathematical & Safety Invariants

- The reported count equals the number of index pairs whose slice reads identically forwards and backwards.
- The longest palindromic radius never exceeds the input length and the empty string yields zero.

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
