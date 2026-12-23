#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_min_scalar_product_d73 {

ScalarProductReport minimum_scalar_product(std::vector<long long> a, std::vector<long long> b) {
    ScalarProductReport report{0LL, false, a.size()};
    if (a.empty() || a.size() != b.size()) return report;
    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end(), std::greater<long long>());
    long long dot = 0LL;
    for (std::size_t i = 0U; i < a.size(); ++i) {
        dot += a[i] * b[i];
    }
    report.dot = dot;
    report.valid = true;
    return report;
}

long long minimum_scalar_product_bruteforce(const std::vector<long long>& a, const std::vector<long long>& b) {
    if (a.empty() || a.size() != b.size()) return std::numeric_limits<long long>::min();
    std::vector<long long> perm = b;
    std::sort(perm.begin(), perm.end());
    long long best = std::numeric_limits<long long>::max();
    bool more = true;
    while (more) {
        long long dot = 0LL;
        for (std::size_t i = 0U; i < a.size(); ++i) {
            dot += a[i] * perm[i];
        }
        if (dot < best) best = dot;
        more = std::next_permutation(perm.begin(), perm.end());
    }
    return best;
}

} // namespace codes_min_scalar_product_d73
