#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_gaussian_elimination_gf_d64 {

std::int64_t mod_pow_i64(std::int64_t base, std::int64_t exp, std::int64_t mod) {
    std::int64_t result = 1 % mod;
    base = mod_normalize(base, mod);
    while (exp > 0) {
        if ((exp & 1) != 0) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp >>= 1;
    }
    return result;
}

std::int64_t mod_normalize(std::int64_t value, std::int64_t mod) {
    value %= mod;
    if (value < 0) value += mod;
    return value;
}

LinearSolution solve_linear_mod(const std::vector<std::vector<std::int64_t>>& a,
                                const std::vector<std::int64_t>& b,
                                std::int64_t mod) {
    const int n = static_cast<int>(a.size());
    const int m = n > 0 ? static_cast<int>(a[0].size()) : 0;
    std::vector<std::vector<std::int64_t>> aug(
        static_cast<std::size_t>(n),
        std::vector<std::int64_t>(static_cast<std::size_t>(m + 1), 0));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            aug[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] =
                mod_normalize(a[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)], mod);
        }
        aug[static_cast<std::size_t>(i)][static_cast<std::size_t>(m)] =
            mod_normalize(b[static_cast<std::size_t>(i)], mod);
    }
    int rank = 0;
    std::vector<int> pivot_cols;
    for (int col = 0; col < m && rank < n; ++col) {
        int pivot = -1;
        for (int r = rank; r < n; ++r) {
            if (aug[static_cast<std::size_t>(r)][static_cast<std::size_t>(col)] != 0) {
                pivot = r;
                break;
            }
        }
        if (pivot < 0) continue;
        std::swap(aug[static_cast<std::size_t>(rank)], aug[static_cast<std::size_t>(pivot)]);
        const std::int64_t inv = mod_pow_i64(
            aug[static_cast<std::size_t>(rank)][static_cast<std::size_t>(col)], mod - 2, mod);
        for (int c = col; c <= m; ++c) {
            aug[static_cast<std::size_t>(rank)][static_cast<std::size_t>(c)] =
                mod_normalize(aug[static_cast<std::size_t>(rank)][static_cast<std::size_t>(c)] * inv, mod);
        }
        for (int r = 0; r < n; ++r) {
            if (r == rank) continue;
            const std::int64_t factor =
                aug[static_cast<std::size_t>(r)][static_cast<std::size_t>(col)];
            if (factor == 0) continue;
            for (int c = col; c <= m; ++c) {
                aug[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] =
                    mod_normalize(aug[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)]
                                  - factor * aug[static_cast<std::size_t>(rank)]
                                                [static_cast<std::size_t>(c)], mod);
            }
        }
        pivot_cols.push_back(col);
        ++rank;
    }
    LinearSolution res;
    res.rank = rank;
    res.consistent = true;
    for (int r = rank; r < n; ++r) {
        if (aug[static_cast<std::size_t>(r)][static_cast<std::size_t>(m)] != 0) {
            res.consistent = false;
            break;
        }
    }
    if (res.consistent) {
        res.solution.assign(static_cast<std::size_t>(m), 0);
        for (int i = 0; i < rank; ++i) {
            res.solution[static_cast<std::size_t>(pivot_cols[static_cast<std::size_t>(i)])] =
                mod_normalize(aug[static_cast<std::size_t>(i)][static_cast<std::size_t>(m)], mod);
        }
    }
    return res;
}

} // namespace codes_gaussian_elimination_gf_d64
