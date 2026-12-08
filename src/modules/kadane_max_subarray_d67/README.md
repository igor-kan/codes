# Kadane Maximum Subarray with Boundary Reconstruction (`kadane_max_subarray_d67`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Finds the maximum-sum contiguous non-empty subarray with Kadane's recurrence while recording inclusive boundaries so the winning segment can be reconstructed, and cross-checks the optimum against a quadratic enumeration of every interval.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single pass with constant-time state update` |
| **Space Complexity** | `O(1) running best plus boundary indices` |

## Mathematical & Safety Invariants

- The reconstructed boundaries satisfy 0 <= start <= end < N and the inclusive segment sum equals the reported best sum.
- For every tested array the single-pass optimum equals the quadratic interval enumeration optimum.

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
