# Hirschberg Linear-Space Longest Common Subsequence (`hirschberg_lcs_d66`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Reconstructs a longest common subsequence of two strings with the Hirschberg divide-and-conquer scheme that keeps only one DP row for each half and finds the optimal split column by combining forward and backward rows.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * M) time with two rolling DP rows per recursive split` |
| **Space Complexity** | `O(M + log N) working space for row buffers and recursion` |

## Mathematical & Safety Invariants

- The reconstructed sequence is a subsequence of both input strings and its length equals the full DP optimum.
- Recursive splits partition the shorter string range exactly once with no overlapping character indices.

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
