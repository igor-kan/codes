# Greedy Furthest-Reach Jump Game (`jump_game_reach_d70`)

> Category: **Greedy Algorithms** | Language: **C++20**

## Overview

Decides whether the final index is reachable under per-position jump lengths by tracking the furthest reachable index in one pass and cross-checking the verdict against a full reachability-breadth reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single furthest-reach scan` |
| **Space Complexity** | `O(1) running reach state` |

## Mathematical & Safety Invariants

- The reported reach is always at most the final index and is exactly the final index when reachable.
- The greedy verdict equals the exhaustive reachability reference for every tested jump array.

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
