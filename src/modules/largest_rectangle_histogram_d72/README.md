# Monotonic-Stack Largest Rectangle in Histogram (`largest_rectangle_histogram_d72`)

> Category: **Monotonic Stacks** | Language: **C++20**

## Overview

Finds the maximum axis-aligned rectangle area contained in a histogram by maintaining a monotonic increasing stack of bar indices and flushing remaining bars with a zero sentinel, then checks the area against an independent quadratic expansion reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) amortized monotonic stack with sentinel flush` |
| **Space Complexity** | `O(N) index stack` |

## Mathematical & Safety Invariants

- The stack-based maximum area equals the exhaustive per-bar left/right expansion reference for every histogram.
- Zero-height histograms and empty histograms both report zero area.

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
