# Self-Adjusting Skew Heap with Amortized Logarithmic Melding (`skew_heap_meld_d61`)

> Category: **Meldable Heaps** | Language: **C++20**

## Overview

Represents a min-heap as a binary tree whose meld recursively swaps every right spine with the left spine, giving amortized logarithmic melds without storing rank or size metadata.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) amortized meld, push, and extract-min` |
| **Space Complexity** | `O(N) node arena` |

## Mathematical & Safety Invariants

- The root of any meld holds the global minimum key.
- In-order meld of disjoint sequences yields the sorted merged key multiset.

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
