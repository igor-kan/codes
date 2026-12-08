# Reflected Binary Gray Code Sequence Generator (`gray_code_reflected_d67`)

> Category: **Bit Manipulation** | Language: **C++20**

## Overview

Generates the reflected binary Gray code sequence of B bits by mirroring the previous sequence and setting the new high bit, then exposes a single-bit adjacency predicate so callers can verify that consecutive codewords differ in exactly one position.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(2^B) mirror-and-set generation for B-bit codes` |
| **Space Complexity** | `O(2^B) output sequence storage` |

## Mathematical & Safety Invariants

- Every adjacent pair of generated codewords differs in exactly one bit position.
- The generated sequence contains each B-bit integer exactly once and starts at zero.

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
