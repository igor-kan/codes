# LZW Dictionary Compression via Trie Transitions (`lzw_trie_codec_d63`)

> Category: **Data Compression** | Language: **C++20**

## Overview

Compresses byte streams with the Lempel-Ziv-Welch dictionary method, storing every prefix-extension transition in a flat trie table so encoding never performs a linear dictionary scan and decoding rebuilds the dictionary string by string.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) encode and decode with O(1) amortized trie transition lookup` |
| **Space Complexity** | `O((N + 256) * 256) transition table` |

## Mathematical & Safety Invariants

- Decoding the emitted code stream reproduces the original byte sequence exactly, including embedded NUL bytes.
- Every emitted code is a valid dictionary index that was known before it was used.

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
