# Shoelace Polygon Area-Weighted Centroid (`polygon_centroid_d73`)

> Category: **Computational Geometry** | Language: **C++20**

## Overview

Computes the signed area and area-weighted centroid of a simple polygon using the shoelace summation and validates every centroid against an independent triangle-fan decomposition around the first vertex.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) shoelace cross-product accumulation` |
| **Space Complexity** | `O(1) scalar accumulators` |

## Mathematical & Safety Invariants

- A degenerate polygon with near-zero signed area is reported invalid.
- The shoelace centroid and triangle-fan centroid agree within floating-point tolerance for every tested polygon.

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
