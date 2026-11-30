# Baby-Step Giant-Step Discrete Logarithm Solver (`bsgs_discrete_log_d63`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Solves the congruence base^x = target (mod modulus) by tabulating the first square-root many powers of the base and then walking giant steps scaled by the modular inverse of base raised to the table width.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(sqrt(M) log M) meet-in-the-middle search modulo M` |
| **Space Complexity** | `O(sqrt(M)) sorted baby-step table` |

## Mathematical & Safety Invariants

- A reported exponent x always satisfies base^x = target modulo the modulus.
- When the base is invertible and a solution exists below the searched bound, the solver finds it.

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
