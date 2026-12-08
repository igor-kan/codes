#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_inversion_count_merge_d66 {

namespace {

long long merge_count(std::vector<int>& data, std::vector<int>& buffer,
                      std::size_t lo, std::size_t hi) {
    if (hi - lo <= 1) return 0;
    const std::size_t mid = lo + (hi - lo) / 2;
    long long total = merge_count(data, buffer, lo, mid);
    total += merge_count(data, buffer, mid, hi);
    std::size_t left = lo;
    std::size_t right = mid;
    std::size_t out = lo;
    while (left < mid && right < hi) {
        if (data[left] <= data[right]) {
            buffer[out++] = data[left++];
        } else {
            buffer[out++] = data[right++];
            total += static_cast<long long>(mid - left);
        }
    }
    while (left < mid) buffer[out++] = data[left++];
    while (right < hi) buffer[out++] = data[right++];
    for (std::size_t i = lo; i < hi; ++i) data[i] = buffer[i];
    return total;
}

} // namespace

InversionResult count_inversions(const std::vector<int>& values) {
    InversionResult result;
    result.sorted = values;
    std::vector<int> buffer(values.size(), 0);
    result.count = merge_count(result.sorted, buffer, 0, result.sorted.size());
    return result;
}

long long inversion_count_bruteforce(const std::vector<int>& values) {
    long long total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) {
        for (std::size_t j = i + 1; j < values.size(); ++j) {
            if (values[i] > values[j]) ++total;
        }
    }
    return total;
}

} // namespace codes_inversion_count_merge_d66
