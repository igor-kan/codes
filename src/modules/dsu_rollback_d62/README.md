# Rollback Disjoint Set with Union-by-Size History (`dsu_rollback_d62`)

> Category: **Dynamic Connectivity** | Language: **C++20**

## Overview

Supports fully reversible union operations by recording the displaced root and old subtree size for every successful merge, so connectivity state at any recorded snapshot can be reconstructed without path compression.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) amortized linked unions and O(1) rollback per recorded merge` |
| **Space Complexity** | `O(N) parent, size, and merge history` |

## Mathematical & Safety Invariants

- Rolling back to a snapshot restores the exact component partition held then.
- A failed union of already-connected vertices appends no history entry.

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
