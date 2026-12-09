# Manual Lexicographic Next Permutation (`next_permutation_lex_d68`)

> Category: **Combinatorics** | Language: **C++20**

## Overview

Advances a sequence to its next lexicographic permutation by locating the rightmost ascent, swapping it with the smallest larger suffix element, and reversing the suffix, while comparing every step against the standard library reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) pivot search plus O(N) suffix reversal` |
| **Space Complexity** | `O(1) auxiliary state beyond the sequence` |

## Mathematical & Safety Invariants

- Each successful step produces the unique lexicographically next arrangement and the reported pivot is where the ascent begins.
- Repeated application visits every arrangement exactly once before wrapping to the ascending order.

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
