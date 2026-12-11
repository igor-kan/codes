# Bounded Min-Heap Kth Largest Selector (`kth_largest_minheap_d69`)

> Category: **Selection** | Language: **C++20**

## Overview

Selects the kth largest element of a stream with a bounded min-heap that keeps only the k best values seen so far, rejects invalid ranks, and validates the answer against a descending stable-sort oracle.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log K) streaming heap of at most K elements` |
| **Space Complexity** | `O(K) heap storage` |

## Mathematical & Safety Invariants

- The selected value never lies outside the minimum and maximum of the input.
- The heap answer equals the kth element of the descending sorted array for every tested rank.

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
