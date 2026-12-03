# Digit DP Counter for Numbers Without Equal Adjacent Digits (`digit_dp_count_d65`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Counts nonnegative integers up to a bound whose decimal digits never repeat adjacently by walking the bound from most significant to least significant and memoizing the remaining free suffixes for each last digit and started flag.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(D * 10) memoized digit states for a D-digit bound` |
| **Space Complexity** | `O(D * 10 * 2) memo table` |

## Mathematical & Safety Invariants

- The count is nondecreasing in the bound and never exceeds bound plus one.
- Values containing two equal adjacent decimal digits are excluded by the transition rule.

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
