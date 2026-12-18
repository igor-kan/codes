# Wildcard Pattern Matching Rolling DP (`wildcard_matching_dp_d71`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Matches a text against a pattern containing literal characters, single-character question marks, and arbitrary-length stars using a rolling row DP, then cross-checks the verdict with an independent greedy star-backtracking reference matcher.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * M) two-row wildcard reachability DP` |
| **Space Complexity** | `O(M) rolling DP rows` |

## Mathematical & Safety Invariants

- The rolling DP verdict equals the greedy star-backtracking reference on every tested text and pattern pair.
- An empty pattern matches only empty text, while an all-star pattern matches every text.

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
