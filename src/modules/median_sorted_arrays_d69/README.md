# Partitioned Median Of Two Sorted Arrays (`median_sorted_arrays_d69`)

> Category: **Searching** | Language: **C++20**

## Overview

Computes the median of two sorted arrays with the classic partition search that binary-searches a split on the shorter input and balances the combined halves, then validates the value against a straightforward merged-array reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log(min(N, M))) binary partition over the shorter array` |
| **Space Complexity** | `O(1) boundary index state` |

## Mathematical & Safety Invariants

- The median equals the middle element or the mean of the two middle elements of the merged multiset.
- The reported combined length equals the sum of both input lengths, and two empty inputs yield a zero median.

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
