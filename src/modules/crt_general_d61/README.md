# Generalized Chinese Remainder Merge for Non-Coprime Moduli (`crt_general_d61`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Combines simultaneous congruences with possibly non-coprime moduli by detecting incompatibility through gcd divisibility and merging each pair with an extended Euclidean inverse.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(K log M) pairwise extended-GCD residue merging` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- A returned residue satisfies every input congruence simultaneously.
- A reported inconsistency means no integer can satisfy all congruences.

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
