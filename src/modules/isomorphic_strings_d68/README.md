# Bidirectional Character Mapping Isomorphism Test (`isomorphic_strings_d68`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Decides whether two equal-length strings are isomorphic by enforcing a consistent bijection between their characters with forward and backward tables, and cross-checks the verdict against a quadratic pairwise-consistency reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single pass with two 256-entry mapping tables` |
| **Space Complexity** | `O(1) fixed-size forward and backward maps` |

## Mathematical & Safety Invariants

- A reported isomorphic pair maps every character position consistently in both directions.
- The linear bijection verdict matches the quadratic pairwise-consistency reference for every tested pair.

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
