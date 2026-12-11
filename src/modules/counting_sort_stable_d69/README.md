# Stable Counting Sort With Range Validation (`counting_sort_stable_d69`)

> Category: **Sorting** | Language: **C++20**

## Overview

Sorts a bounded nonnegative integer vector with a stable counting sort that builds cumulative offsets and fills the output backwards, rejecting out-of-range values, and compares the result against the standard library stable sort reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N + K) counting pass with cumulative offsets` |
| **Space Complexity** | `O(N + K) auxiliary counts and output buffers` |

## Mathematical & Safety Invariants

- The output is nondecreasing and preserves the original order of equal keys.
- The counting result equals the stable-sort reference for every tested array and value bound.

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
