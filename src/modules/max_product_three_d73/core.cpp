#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_max_product_three_d73 {

MaxProductReport max_product_of_three(const std::vector<long long>& values) {
    MaxProductReport report{0LL, false, values.size()};
    if (values.size() < 3U) return report;
    std::vector<long long> sorted = values;
    std::sort(sorted.begin(), sorted.end());
    const std::size_t n = sorted.size();
    const long long high = sorted[n - 1U] * sorted[n - 2U] * sorted[n - 3U];
    const long long mixed = sorted[0] * sorted[1] * sorted[n - 1U];
    report.product = std::max(high, mixed);
    report.valid = true;
    return report;
}

long long max_product_of_three_bruteforce(const std::vector<long long>& values) {
    if (values.size() < 3U) return std::numeric_limits<long long>::min();
    long long best = std::numeric_limits<long long>::min();
    const std::size_t n = values.size();
    for (std::size_t i = 0U; i < n; ++i) {
        for (std::size_t j = i + 1U; j < n; ++j) {
            for (std::size_t k = j + 1U; k < n; ++k) {
                const long long product = values[i] * values[j] * values[k];
                if (product > best) best = product;
            }
        }
    }
    return best;
}

} // namespace codes_max_product_three_d73
