# Eratosthenes Sieve Prime Counter (`prime_count_sieve_d68`)

> Category: **Number Theory** | Language: **C++20**

## Overview

Counts primes up to a limit with the Sieve of Eratosthenes while recording the largest prime found, and validates the total against an independent trial-division primality reference over a range of limits.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log log N) sieve with O(N) memory` |
| **Space Complexity** | `O(N) composite bitmap` |

## Mathematical & Safety Invariants

- The sieve count is nonnegative and the recorded largest prime never exceeds the limit.
- The sieve prime count equals the trial-division reference for every tested limit.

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
