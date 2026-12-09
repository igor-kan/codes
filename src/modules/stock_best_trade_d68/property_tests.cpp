#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stock_best_trade_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 13572468ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 30ULL);
    std::vector<int> prices(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        prices[i] = static_cast<int>(state % 21ULL);
    }
    const TradePlan plan = best_trade(prices);
    assert(plan.profit == best_trade_bruteforce(prices));
    assert(plan.profit >= 0);
    if (plan.profit > 0) {
        assert(plan.buy_day >= 0);
        assert(plan.sell_day > plan.buy_day);
        assert(plan.sell_day < static_cast<int>(n));
        assert(static_cast<long long>(prices[static_cast<std::size_t>(plan.sell_day)]) -
                   prices[static_cast<std::size_t>(plan.buy_day)] ==
               plan.profit);
    }
}
    return 0;
}
