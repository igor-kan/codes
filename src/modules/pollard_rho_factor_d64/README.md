# Miller-Rabin and Pollard Rho 64-bit Factorizer (`pollard_rho_factor_d64`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Factorizes unsigned 64-bit integers by certifying primality with a fixed set of Miller-Rabin witnesses and recursively splitting composites through a Pollard rho pseudo-random walk with Floyd cycle detection.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(n^(1/4)) expected split attempts with deterministic Miller-Rabin witnesses` |
| **Space Complexity** | `O(log n) recursion stack` |

## Mathematical & Safety Invariants

- The sorted factor list multiplies back exactly to the input integer.
- Every reported factor is certified prime by the deterministic witness set.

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
