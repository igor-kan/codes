# Linear Sieve for the Mobius Function and Mertens Prefix (`mobius_sieve_d65`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Computes the Mobius function on every integer up to N with a linear sieve that visits each composite once, then folds the values into Mertens prefix sums so range totals answer in constant time.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) linear sieve plus O(1) Mertens prefix lookup` |
| **Space Complexity** | `O(N) mu values, prefix sums, and smallest-prime bookkeeping` |

## Mathematical & Safety Invariants

- The divisor sum of mu over the divisors of n equals one for n equal to one and zero otherwise.
- Every integer whose square divides n has Mobius value zero and every square-free number has value minus one to its prime count.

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
