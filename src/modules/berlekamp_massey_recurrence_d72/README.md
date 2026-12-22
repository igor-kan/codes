# Berlekamp-Massey Minimal Linear Recurrence Finder (`berlekamp_massey_recurrence_d72`)

> Category: **Algebraic Algorithms** | Language: **C++20**

## Overview

Recovers the shortest linear recurrence over a prime field that generates a finite sequence using the Berlekamp-Massey discrepancy update, and verifies the discovered recurrence predicts every subsequent term.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) discrepancy elimination over a prime field` |
| **Space Complexity** | `O(N) polynomial state vectors` |

## Mathematical & Safety Invariants

- For any sequence produced by a recurrence of order L the recovered order is at most L and verifies on all terms.
- The all-zero sequence yields order zero and an empty coefficient vector.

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
