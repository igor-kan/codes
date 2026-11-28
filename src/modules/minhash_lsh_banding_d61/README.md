# MinHash LSH Banded Near-Duplicate Candidate Index (`minhash_lsh_banding_d61`)

> Category: **Similarity Search** | Language: **C++20**

## Overview

Computes fixed-length MinHash signatures from deterministic 64-bit mixing permutations and bands the signature rows so that documents sharing any complete band become near-duplicate candidates.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(D * P) signatures and O(K^2 * B * R) candidate banding` |
| **Space Complexity** | `O(K * P) signature matrix` |

## Mathematical & Safety Invariants

- A document always shares every band with an identical document.
- Every reported candidate pair shares at least one complete band.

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
