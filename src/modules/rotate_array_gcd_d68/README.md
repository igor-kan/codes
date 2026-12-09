# Juggling GCD Cycle In-Place Array Rotation (`rotate_array_gcd_d68`)

> Category: **Array Algorithms** | Language: **C++20**

## Overview

Rotates an array left by a shift using the juggling cycle-leader method that walks gcd(N, K) independent cycles in place, cross-checking the result against the standard library rotation reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) cycle leader algorithm with O(gcd(N, K)) cycles` |
| **Space Complexity** | `O(1) auxiliary state beyond the array` |

## Mathematical & Safety Invariants

- The reported normalized shift lies in the half-open range from zero to the array length.
- The in-place cycle rotation matches the standard library rotation for every tested length and shift.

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
