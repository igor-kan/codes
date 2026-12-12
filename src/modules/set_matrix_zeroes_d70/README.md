# In-Place First-Row Matrix Zero Marking (`set_matrix_zeroes_d70`)

> Category: **Matrix Algorithms** | Language: **C++20**

## Overview

Zeroes every row and column that contains an original zero by using the first row and first column as in-place marker storage, then validates the mutation against an independent copy-based reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) two-phase marker scan` |
| **Space Complexity** | `O(1) auxiliary markers stored inside the matrix` |

## Mathematical & Safety Invariants

- Every cell sharing a row or column with an original zero becomes zero.
- Cells outside all zero-bearing rows and columns keep their original value.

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
