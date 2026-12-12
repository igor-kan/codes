#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_container_most_water_d70 {

ContainerReport max_water_container(const std::vector<int>& heights) {
    ContainerReport report{0, 0, 0};
    if (heights.size() < 2U) return report;
    std::size_t left = 0;
    std::size_t right = heights.size() - 1U;
    long long best = 0;
    std::size_t best_left = 0;
    std::size_t best_right = heights.size() - 1U;
    while (left < right) {
        const long long height = std::min(heights[left], heights[right]);
        const long long width = static_cast<long long>(right - left);
        const long long area = height * width;
        if (area > best) {
            best = area;
            best_left = left;
            best_right = right;
        }
        if (heights[left] < heights[right]) {
            ++left;
        } else {
            --right;
        }
    }
    report.area = best;
    report.left = best_left;
    report.right = best_right;
    return report;
}

long long max_water_bruteforce(const std::vector<int>& heights) {
    long long best = 0;
    for (std::size_t i = 0; i < heights.size(); ++i) {
        for (std::size_t j = i + 1U; j < heights.size(); ++j) {
            const long long height = std::min(heights[i], heights[j]);
            const long long area = height * static_cast<long long>(j - i);
            if (area > best) best = area;
        }
    }
    return best;
}

} // namespace codes_container_most_water_d70
