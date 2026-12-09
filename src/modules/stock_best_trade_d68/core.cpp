#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_stock_best_trade_d68 {

TradePlan best_trade(const std::vector<int>& prices) {
    TradePlan plan{0, -1, -1};
    if (prices.size() < 2U) return plan;
    long long min_price = prices[0];
    int min_day = 0;
    for (std::size_t day = 1; day < prices.size(); ++day) {
        const long long price = prices[day];
        const long long gain = price - min_price;
        if (gain > plan.profit) {
            plan.profit = gain;
            plan.buy_day = min_day;
            plan.sell_day = static_cast<int>(day);
        }
        if (price < min_price) {
            min_price = price;
            min_day = static_cast<int>(day);
        }
    }
    return plan;
}

long long best_trade_bruteforce(const std::vector<int>& prices) {
    long long best = 0;
    for (std::size_t i = 0; i < prices.size(); ++i) {
        for (std::size_t j = i + 1; j < prices.size(); ++j) {
            const long long gain = static_cast<long long>(prices[j]) - prices[i];
            if (gain > best) best = gain;
        }
    }
    return best;
}

} // namespace codes_stock_best_trade_d68
