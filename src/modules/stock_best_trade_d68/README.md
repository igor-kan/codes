# Single-Pass Best Buy-Sell Trade Window (`stock_best_trade_d68`)

> Category: **Dynamic Programming** | Language: **C++20**

## Overview

Finds the maximum single-transaction profit in a price series by scanning once while remembering the cheapest prior day, reporting the buy and sell indices, and validating the profit against an exhaustive pair enumeration.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) scan tracking the running minimum price` |
| **Space Complexity** | `O(1) running minimum plus best plan state` |

## Mathematical & Safety Invariants

- A reported profitable trade has a valid buy day strictly before its sell day and its price difference equals the profit.
- The single-pass optimum profit equals the exhaustive pair enumeration optimum for every tested series.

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
