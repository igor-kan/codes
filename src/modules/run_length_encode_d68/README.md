# Run-Length Encoder With Round-Trip Decoder (`run_length_encode_d68`)

> Category: **Data Compression** | Language: **C++20**

## Overview

Compresses repeated character runs into decimal count plus symbol pairs and reconstructs the original text with a validating decoder, while an independent run scanner corroborates the reported run statistics.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single pass over the run boundaries` |
| **Space Complexity** | `O(output length) encoded buffer` |

## Mathematical & Safety Invariants

- Decoding an encoding reproduces the exact original text for every tested input.
- The reported run count equals an independent scan of adjacent run boundaries.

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
