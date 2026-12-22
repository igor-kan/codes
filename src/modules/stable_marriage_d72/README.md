# Gale-Shapley Stable Marriage Matcher (`stable_marriage_d72`)

> Category: **Combinatorial Matching** | Language: **C++20**

## Overview

Computes a complete stable matching between equal-sized groups from strict preference lists using deferred acceptance, then verifies perfection, consistency, and absence of blocking pairs via an independent stability audit.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) proposal queue with O(1) rank comparisons` |
| **Space Complexity** | `O(N^2) preference rank tables` |

## Mathematical & Safety Invariants

- The produced matching pairs every participant exactly once in a mutual bijection.
- No unmatched pair prefers each other over their assigned partners in the final matching.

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
