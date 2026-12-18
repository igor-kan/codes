# Min-Heap K-Way Sorted List Merger (`merge_k_sorted_heap_d71`)

> Category: **Heap Algorithms** | Language: **C++20**

## Overview

Merges K sorted integer lists into one nondecreasing sequence by keeping the smallest unconsumed head in a binary min-heap with deterministic tie-breaking, then validates the merged order against a concatenate-and-sort reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(T log K) priority-queue merge over K sorted inputs` |
| **Space Complexity** | `O(K) heap frontier plus O(T) output` |

## Mathematical & Safety Invariants

- The merged output is nondecreasing, has total length equal to all input lengths summed, and matches the sorted concatenation reference.
- Every input list is consumed in order with no duplicated or dropped elements.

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
