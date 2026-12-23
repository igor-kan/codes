# Centroid Decomposition Balanced Tree Partition & Depth Builder (`centroid_tree_d1223`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Computes the centroid decomposition parent forest guaranteeing tree height <= floor(log2 N) for divide-and-conquer path algorithms.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) recursive centroid selection and removal` |
| **Space Complexity** | `O(N)` |

## Mathematical & Safety Invariants

- Centroid decomposition depth never exceeds floor(log2 N).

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
