# Pruefer Sequence Encoder and Decoder for Labeled Trees (`prufer_tree_codec_d65`)

> Category: **Tree Algorithms** | Language: **C++20**

## Overview

Converts a labeled tree on vertices 0..N-1 into its Pruefer sequence of length N-2 by repeatedly removing the smallest current leaf, and reconstructs the tree by replaying the same smallest-leaf rule against a degree multiset.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) leaf peeling with a binary min-heap, O(N log N) reconstruction` |
| **Space Complexity** | `O(N) degree, adjacency, and output storage` |

## Mathematical & Safety Invariants

- Encoding followed by decoding reproduces the exact same set of unordered labeled edges.
- The encoded sequence has length N-2 for every tree with N at least two.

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
