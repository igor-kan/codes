# Dancing Links Algorithm X Exact Cover with Secondary Columns (`dancing_links_exact_cover_d62`)

> Category: **Combinatorial Search** | Language: **C++20**

## Overview

Solves exact cover instances with Knuth's Algorithm X on a sparse matrix whose rows and columns are circular doubly linked lists, supporting secondary at-most-one columns so problems such as N-Queens can be encoded directly.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(2^C) worst-case search with O(1) column cover and uncover` |
| **Space Complexity** | `O(R * C) sparse doubly linked node matrix` |

## Mathematical & Safety Invariants

- Every reported solution selects rows that cover each primary column exactly once and never repeats a secondary column.
- Enumeration is exhaustive when unlimited, so counts match independent brute-force enumeration and known partition counts.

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
