#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_counting_sort_stable_d69 {

CountingSortReport counting_sort_stable(std::vector<int>& values, int max_value) {
    CountingSortReport report{values.size(), max_value};
    if (max_value < 0) {
        throw std::invalid_argument("counting_sort: max_value must be nonnegative");
    }
    if (values.empty()) return report;
    std::vector<std::size_t> counts(static_cast<std::size_t>(max_value) + 1U, 0);
    for (int value : values) {
        if (value < 0 || value > max_value) {
            throw std::invalid_argument("counting_sort: value out of range");
        }
        ++counts[static_cast<std::size_t>(value)];
    }
    for (std::size_t i = 1; i < counts.size(); ++i) {
        counts[i] += counts[i - 1U];
    }
    std::vector<int> out(values.size(), 0);
    for (std::size_t index = values.size(); index > 0U; --index) {
        const int value = values[index - 1U];
        --counts[static_cast<std::size_t>(value)];
        out[counts[static_cast<std::size_t>(value)]] = value;
    }
    values.swap(out);
    return report;
}

std::vector<int> counting_sort_reference(const std::vector<int>& values) {
    std::vector<int> out = values;
    std::stable_sort(out.begin(), out.end());
    return out;
}

} // namespace codes_counting_sort_stable_d69
