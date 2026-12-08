# Classical Fourth-Order Runge-Kutta ODE Integrator (`rk4_ode_integrator_d66`)

> Category: **Numerical Methods** | Language: **C++20**

## Overview

Advances a scalar first-order ordinary differential equation with the classical fourth-order Runge-Kutta stage combination, storing the uniform time grid and the integrated trajectory for later analysis.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(S) integration steps with four right-hand-side evaluations each` |
| **Space Complexity** | `O(S) time and value histories for S steps` |

## Mathematical & Safety Invariants

- Every reported time equals the start time plus the step index times the uniform step size.
- The global error on smooth linear problems shrinks by roughly a factor of sixteen when the step count doubles.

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
