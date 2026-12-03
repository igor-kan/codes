# Bit-Parallel Shift-And Exact Pattern Matching (`shift_and_match_d65`)

> Category: **String Algorithms** | Language: **C++20**

## Overview

Precomputes a 64-bit occurrence mask for every byte of the alphabet and scans the text with the Shift-And recurrence state = ((state << 1) | 1) & mask, reporting a match whenever the high pattern bit survives.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) text scan with one machine-word update per character` |
| **Space Complexity** | `O(256) character bitmasks plus O(1) state` |

## Mathematical & Safety Invariants

- A match is reported exactly at positions where the pattern occurs as a contiguous substring.
- The pattern length is at most 64 machine-word bits and every scan step advances one text byte.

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
