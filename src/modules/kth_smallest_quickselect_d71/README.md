# Three-Way Partition Quickselect Kth Smallest (`kth_smallest_quickselect_d71`)

> Category: **Selection Algorithms** | Language: **C++20**

## Overview

Locates the k-th smallest element in an unsorted integer array by narrowing a three-way partition around a deterministic middle pivot, then validates the selected value against a full sorted reference copy.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) average linear-time three-way partition narrowing` |
| **Space Complexity** | `O(1) in-place index state` |

## Mathematical & Safety Invariants

- A valid report always carries the same value as sorting a copy and reading index k.
- The selected index equals the requested zero-based rank and is rejected when out of range.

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
