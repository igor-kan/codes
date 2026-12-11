#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_median_sorted_arrays_d69 {

MedianReport median_of_sorted(const std::vector<int>& a, const std::vector<int>& b) {
    MedianReport report{0.0, a.size() + b.size()};
    if (report.combined == 0U) return report;
    const std::vector<int>* small = &a;
    const std::vector<int>* large = &b;
    if (small->size() > large->size()) std::swap(small, large);
    const std::size_t n = small->size();
    const std::size_t m = large->size();
    const std::size_t half = (n + m + 1U) / 2U;
    std::size_t lo = 0;
    std::size_t hi = n;
    while (lo <= hi) {
        const std::size_t i = lo + (hi - lo) / 2U;
        const std::size_t j = half - i;
        const long long left_a =
            (i == 0U) ? std::numeric_limits<long long>::min() : (*small)[i - 1U];
        const long long right_a =
            (i == n) ? std::numeric_limits<long long>::max() : (*small)[i];
        const long long left_b =
            (j == 0U) ? std::numeric_limits<long long>::min() : (*large)[j - 1U];
        const long long right_b =
            (j == m) ? std::numeric_limits<long long>::max() : (*large)[j];
        if (left_a <= right_b && left_b <= right_a) {
            if ((n + m) % 2U == 0U) {
                const long long low = std::max(left_a, left_b);
                const long long high = std::min(right_a, right_b);
                report.median = (static_cast<double>(low) + static_cast<double>(high)) / 2.0;
            } else {
                report.median = static_cast<double>(std::max(left_a, left_b));
            }
            return report;
        }
        if (left_a > right_b) {
            hi = i - 1U;
        } else {
            lo = i + 1U;
        }
    }
    return report;
}

double median_of_sorted_merge(const std::vector<int>& a, const std::vector<int>& b) {
    std::vector<int> merged;
    merged.reserve(a.size() + b.size());
    std::size_t i = 0;
    std::size_t j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) {
            merged.push_back(a[i]);
            ++i;
        } else {
            merged.push_back(b[j]);
            ++j;
        }
    }
    while (i < a.size()) {
        merged.push_back(a[i]);
        ++i;
    }
    while (j < b.size()) {
        merged.push_back(b[j]);
        ++j;
    }
    if (merged.empty()) return 0.0;
    const std::size_t total = merged.size();
    if (total % 2U == 1U) {
        return static_cast<double>(merged[total / 2U]);
    }
    return (static_cast<double>(merged[total / 2U - 1U]) +
            static_cast<double>(merged[total / 2U])) / 2.0;
}

} // namespace codes_median_sorted_arrays_d69
