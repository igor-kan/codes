# Extended Euclidean Algorithm with Bezout Coefficients (`extended_euclid_bezout_d67`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Computes the greatest common divisor of two signed integers together with Bezout coefficients that certify the linear combination, using the iterative extended Euclidean recurrence and a plain Euclid routine for differential validation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log min(|A|, |B|)) Euclidean remainder iterations` |
| **Space Complexity** | `O(1) remainder and coefficient state` |

## Mathematical & Safety Invariants

- The reported coefficients satisfy a * coefficient_a + b * coefficient_b equals the returned nonnegative gcd.
- The returned gcd equals the plain Euclidean gcd of the absolute operands for every tested pair.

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
