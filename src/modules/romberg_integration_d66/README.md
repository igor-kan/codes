# Romberg Integration with Richardson Extrapolation (`romberg_integration_d66`)

> Category: **Numerical Integration** | Language: **C++20**

## Overview

Refines composite trapezoid estimates by repeatedly halving the panel width and applies Richardson extrapolation with denominator four to the power j minus one to build a triangular Romberg table until the diagonal changes by less than the requested tolerance.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(4^L) function evaluations across L trapezoid refinement levels` |
| **Space Complexity** | `O(L^2) extrapolation table for at most 20 levels` |

## Mathematical & Safety Invariants

- The returned value converges to the exact integral of every polynomial whose degree is below twice the used extrapolation depth.
- Reported error estimates are nonnegative and levels never exceed the requested maximum.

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
