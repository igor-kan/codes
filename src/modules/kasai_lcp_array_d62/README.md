# Kasai Linear Adjacent-Suffix LCP Array Construction (`kasai_lcp_array_d62`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Builds the suffix array of a string and then derives the longest-common-prefix array between adjacent suffixes in linear time by reusing the previous LCP value minus one as a lower bound.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) suffix ordering plus O(N) Kasai LCP scan` |
| **Space Complexity** | `O(N) suffix, rank, and LCP arrays` |

## Mathematical & Safety Invariants

- Each LCP entry equals the direct comparison length of its two adjacent suffixes.
- Distinct substrings equal N(N+1)/2 minus the sum of the LCP array.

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
