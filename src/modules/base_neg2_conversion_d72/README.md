# Negabinary Base Negative Two Codec (`base_neg2_conversion_d72`)

> Category: **Number Systems** | Language: **C++20**

## Overview

Converts signed integers to and from base negative two representation by correcting negative C++ remainders with a carry, and verifies lossless round-trip conversion across positive and negative ranges.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log |N|) repeated division and remainder adjustment` |
| **Space Complexity** | `O(log |N|) digit buffer` |

## Mathematical & Safety Invariants

- Parsing the negabinary encoding of any signed integer within range returns the original value.
- Canonical encodings contain only 0/1 digits with no redundant leading zero except for the value zero itself.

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
