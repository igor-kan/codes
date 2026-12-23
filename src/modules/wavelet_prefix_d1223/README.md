# Wavelet Tree for Subarray K-th Smallest & Value Rank Queries (`wavelet_prefix_d1223`)

> Category: **Range Queries** | Language: **C++20**

## Overview

Partitions integer arrays recursively around value midpoints with prefix left-branch counts to answer order-statistic queries over arbitrary subarrays.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log Sigma) k-th order statistic and frequency rank per query` |
| **Space Complexity** | `O(N log Sigma)` |

## Mathematical & Safety Invariants

- K-th smallest query equals sorted subarray element at index k - 1.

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
