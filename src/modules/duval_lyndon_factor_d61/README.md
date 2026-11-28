# Duval Linear Lyndon Factorization of a String (`duval_lyndon_factor_d61`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Splits a string into a non-increasing sequence of Lyndon words using Duval's repetition-aware two-pointer scan over the suffix order.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-pass Lyndon factor decomposition` |
| **Space Complexity** | `O(1) working space plus O(K) factor descriptors` |

## Mathematical & Safety Invariants

- Concatenating the returned factors reproduces the original string.
- Every emitted factor is strictly smaller than all of its nontrivial rotations.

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
