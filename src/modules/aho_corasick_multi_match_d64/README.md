# Aho-Corasick Automaton for Multi-Pattern Matching (`aho_corasick_multi_match_d64`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Builds a deterministic finite automaton over lowercase patterns by adding suffix links and complete goto transitions, so a single left-to-right text scan reports every pattern occurrence through the output-link chain.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N + M + Z) scan over text length, total pattern length, and reported matches` |
| **Space Complexity** | `O(total pattern length * alphabet) transition automaton` |

## Mathematical & Safety Invariants

- Every reported match corresponds to a pattern whose suffix ends at the reported text position.
- The automaton transition function is total for all letters after build, advancing by exactly one text character.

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
