# Segment Tree Beats Range-Chmin and Range-Sum Aggregator (`segment_tree_beats_d61`)

> Category: **Segment Trees** | Language: **C++20**

## Overview

Maintains the largest and second-largest value together with the count of maxima per node so that a range chmin update can be applied lazily whenever it only lowers the maximum.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log^2 N) amortized range chmin and O(log N) range sum` |
| **Space Complexity** | `O(N)` |

## Mathematical & Safety Invariants

- Each node sum equals the exact element-wise sum of its interval.
- A chmin update never increases any stored element.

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
