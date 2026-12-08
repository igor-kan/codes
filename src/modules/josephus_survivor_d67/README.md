# Josephus Survivor Recurrence with Simulation Cross-Check (`josephus_survivor_d67`)

> Category: **Combinatorics** | Language: **C++20**

## Overview

Computes the zero-based position of the last survivor of a circular count-and-remove process with the reversed Josephus recurrence and verifies the closed form against an explicit vector-erasure simulation for small populations.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) reversed recurrence for the last survivor index` |
| **Space Complexity** | `O(N) simulation buffer only in the reference checker` |

## Mathematical & Safety Invariants

- The recurrence survivor lies in the half-open index range from zero to N.
- The linear recurrence equals the explicit circular simulation for every tested population and step size.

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
