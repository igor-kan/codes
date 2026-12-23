#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_derangement_count_d73 {

DerangementReport count_derangements(int n) {
    DerangementReport report{0LL, n, false};
    if (n < 0) return report;
    if (n == 0) {
        report.count = 1LL;
        report.valid = true;
        return report;
    }
    if (n == 1) {
        report.count = 0LL;
        report.valid = true;
        return report;
    }
    long long prev2 = 1LL;
    long long prev1 = 0LL;
    long long current = 0LL;
    for (int i = 2; i <= n; ++i) {
        current = static_cast<long long>(i - 1) * (prev1 + prev2);
        prev2 = prev1;
        prev1 = current;
    }
    report.count = current;
    report.valid = true;
    return report;
}

long long count_derangements_inclusion_exclusion(int n) {
    if (n < 0) return -1LL;
    std::vector<long long> fact(static_cast<std::size_t>(n + 1), 1LL);
    for (int i = 1; i <= n; ++i) {
        fact[static_cast<std::size_t>(i)] = fact[static_cast<std::size_t>(i - 1)] * i;
    }
    long long total = 0LL;
    for (int k = 0; k <= n; ++k) {
        const long long term = fact[static_cast<std::size_t>(n)] / fact[static_cast<std::size_t>(k)];
        if ((k % 2) == 0) {
            total += term;
        } else {
            total -= term;
        }
    }
    return total;
}

} // namespace codes_derangement_count_d73
