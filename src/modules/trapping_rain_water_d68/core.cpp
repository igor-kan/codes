#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_trapping_rain_water_d68 {

RainWaterReport trap_rain_water(const std::vector<int>& heights) {
    RainWaterReport report{0, heights.size()};
    if (heights.size() < 3U) return report;
    std::size_t left = 0;
    std::size_t right = heights.size() - 1;
    long long left_max = 0;
    long long right_max = 0;
    long long total = 0;
    while (left < right) {
        const long long lh = heights[left];
        const long long rh = heights[right];
        if (lh <= rh) {
            if (lh >= left_max) {
                left_max = lh;
            } else {
                total += left_max - lh;
            }
            ++left;
        } else {
            if (rh >= right_max) {
                right_max = rh;
            } else {
                total += right_max - rh;
            }
            --right;
        }
    }
    report.trapped = total;
    return report;
}

long long trap_rain_water_bruteforce(const std::vector<int>& heights) {
    const std::size_t n = heights.size();
    if (n == 0U) return 0;
    std::vector<long long> left_max(n, 0);
    std::vector<long long> right_max(n, 0);
    left_max[0] = heights[0];
    for (std::size_t i = 1; i < n; ++i) {
        left_max[i] = std::max(left_max[i - 1], static_cast<long long>(heights[i]));
    }
    right_max[n - 1] = heights[n - 1];
    for (std::size_t i = n - 1; i > 0; --i) {
        right_max[i - 1] = std::max(right_max[i], static_cast<long long>(heights[i - 1]));
    }
    long long total = 0;
    for (std::size_t i = 0; i < n; ++i) {
        const long long bound = std::min(left_max[i], right_max[i]);
        if (bound > static_cast<long long>(heights[i])) {
            total += bound - static_cast<long long>(heights[i]);
        }
    }
    return total;
}

} // namespace codes_trapping_rain_water_d68
