# Merge-Sort Inversion Counter with Sorted Output (`inversion_count_merge_d66`)

> Category: **Sorting Algorithms** | Language: **C++20**

## Overview

Counts the number of index pairs i < j with values[i] > values[j] while producing a stably sorted copy, accumulating one cross inversion for every right half element that overtakes the remaining left half elements.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) top-down merge with cross-pair accumulation` |
| **Space Complexity** | `O(N) auxiliary merge buffer plus O(N) sorted output` |

## Mathematical & Safety Invariants

- The sorted output is a permutation of the input multiset.
- The counted inversions equal the quadratic brute-force pair count for every tested array.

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
