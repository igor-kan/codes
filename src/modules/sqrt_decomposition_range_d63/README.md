# Square-Root Decomposition with Buffered Block Updates (`sqrt_decomposition_range_d63`)

> Category: **Range Query Structures** | Language: **C++20**

## Overview

Splits an integer array into blocks of roughly square-root size so range additions touch only two partial blocks while whole blocks receive a constant lazy increment, and range sums combine stored block totals with the pending lazy offsets.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(sqrt N) range add and range sum with O(1) point lookup` |
| **Space Complexity** | `O(N) values, block sums, and lazy buffers` |

## Mathematical & Safety Invariants

- After every update, the reported range sum equals the sum of the explicitly stored values.
- Point lookups always reflect all lazy block increments that cover the position.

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
