# Piece-Table Text Buffer with Insert and Erase (`piece_table_text_d65`)

> Category: **Data Structures** | Language: **C++20**

## Overview

Stores an editable document as an ordered list of pieces that reference immutable original and append-only added byte buffers, so inserts and erases splice descriptors instead of copying the whole text.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(P) locate plus O(P) splice per edit over P pieces, O(N) materialization` |
| **Space Complexity** | `O(N) original and added byte buffers plus O(P) piece descriptors` |

## Mathematical & Safety Invariants

- Materializing the piece list always equals the logical document produced by the applied edits.
- Piece lengths never overlap their backing buffer bounds and the summed lengths equal the document size.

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
