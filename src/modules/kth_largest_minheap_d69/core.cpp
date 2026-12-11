#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kth_largest_minheap_d69 {

KthLargestReport kth_largest(const std::vector<int>& values, std::size_t k) {
    KthLargestReport report{0, k};
    if (k == 0U || k > values.size()) {
        throw std::invalid_argument("kth_largest: rank out of range");
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> heap;
    for (int value : values) {
        if (heap.size() < k) {
            heap.push(value);
        } else if (value > heap.top()) {
            heap.pop();
            heap.push(value);
        }
    }
    report.value = heap.top();
    return report;
}

long long kth_largest_sorted(const std::vector<int>& values, std::size_t k) {
    if (k == 0U || k > values.size()) return 0;
    std::vector<int> copy = values;
    std::sort(copy.begin(), copy.end(), std::greater<int>());
    return copy[k - 1U];
}

} // namespace codes_kth_largest_minheap_d69
