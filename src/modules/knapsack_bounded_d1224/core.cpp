#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_knapsack_bounded_d1224 {

std::int64_t bounded_knapsack(int cap, const std::vector<BoundedItem>& items) {
    std::vector<std::int64_t> dp(cap + 1, 0);
    for (const auto& it : items) {
        int rem = it.count;
        for (int b = 1; rem > 0; b <<= 1) {
            int take = std::min(b, rem);
            rem -= take;
            int w = it.weight * take;
            std::int64_t v = it.value * take;
            for (int c = cap; c >= w; --c) {
                dp[c] = std::max(dp[c], dp[c - w] + v);
            }
        }
    }
    return dp[cap];
}

} // namespace codes_knapsack_bounded_d1224
