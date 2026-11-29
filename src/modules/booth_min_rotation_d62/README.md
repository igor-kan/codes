# Booth Lexicographically Minimal String Rotation Scanner (`booth_min_rotation_d62`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Finds the starting offset of the lexicographically smallest rotation of a string by scanning the doubled sequence with Booth's failure function, which skips provably non-minimal starting positions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) linear failure-function scan over a doubled alphabet` |
| **Space Complexity** | `O(N) failure table` |

## Mathematical & Safety Invariants

- The returned rotation is lexicographically no larger than every other rotation.
- The offset is always a valid index in the original string.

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
