# Boyer-Moore Majority Vote with Verification Pass (`majority_vote_boyer_moore_d67`)

> Category: **Array Algorithms** | Language: **C++20**

## Overview

Locates a strict majority element with the Boyer-Moore cancellation recurrence and then recounts the surviving candidate to confirm it exceeds half the array, returning no majority when the verification pass falls short.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) cancellation pass plus O(N) verification pass` |
| **Space Complexity** | `O(1) candidate and balance state` |

## Mathematical & Safety Invariants

- A reported majority value occurs strictly more than N / 2 times in the input.
- When no value occurs more than N / 2 times the result is flagged as having no majority.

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
