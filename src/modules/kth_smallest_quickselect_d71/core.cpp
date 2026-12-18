#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kth_smallest_quickselect_d71 {

KthSelectReport kth_smallest_quickselect(std::vector<int> values, std::size_t k) {
    KthSelectReport report{0, k, false};
    if (values.empty() || k >= values.size()) return report;
    long long lo = 0;
    long long hi = static_cast<long long>(values.size()) - 1LL;
    const long long rank = static_cast<long long>(k);
    while (lo <= hi) {
        const int pivot = values[static_cast<std::size_t>((lo + hi) / 2LL)];
        long long lt = lo;
        long long i = lo;
        long long gt = hi;
        while (i <= gt) {
            const int current = values[static_cast<std::size_t>(i)];
            if (current < pivot) {
                std::swap(values[static_cast<std::size_t>(lt)], values[static_cast<std::size_t>(i)]);
                ++lt;
                ++i;
            } else if (current > pivot) {
                std::swap(values[static_cast<std::size_t>(i)], values[static_cast<std::size_t>(gt)]);
                --gt;
            } else {
                ++i;
            }
        }
        if (rank < lt) {
            hi = lt - 1LL;
        } else if (rank > gt) {
            lo = gt + 1LL;
        } else {
            report.value = static_cast<long long>(values[k]);
            report.index = k;
            report.valid = true;
            return report;
        }
    }
    return report;
}

long long kth_smallest_reference(std::vector<int> values, std::size_t k) {
    if (values.empty() || k >= values.size()) return 0;
    std::sort(values.begin(), values.end());
    return static_cast<long long>(values[k]);
}

} // namespace codes_kth_smallest_quickselect_d71
