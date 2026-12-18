# Greedy Gas Station Circular Tour Feasibility (`gas_station_circuit_d71`)

> Category: **Greedy Algorithms** | Language: **C++20**

## Overview

Finds the unique starting station that lets a vehicle complete a circular route without a negative fuel tank by accumulating surplus differences and resetting the candidate start at each deficit, then validating against exhaustive route simulation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) surplus-prefix single scan` |
| **Space Complexity** | `O(1) running balance and start index` |

## Mathematical & Safety Invariants

- A feasible tour has nonnegative total surplus and completing from the reported start never drops below zero.
- The linear greedy feasibility verdict equals the exhaustive starting-point simulation for every route pair.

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
