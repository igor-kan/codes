#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stock_best_trade_d68;
    validate_problem_size(1);
    std::vector<int> prices = {7, 1, 5, 3, 6, 4};
TradePlan plan = best_trade(prices);
assert(plan.profit == 5);
assert(plan.buy_day == 1 && plan.sell_day == 4);
assert(best_trade_bruteforce(prices) == 5);
assert(best_trade({7, 6, 4, 3, 1}).profit == 0);
assert(best_trade({1, 2}).profit == 1);
assert(best_trade({5}).profit == 0);
assert(best_trade({}).profit == 0);
assert(best_trade({2, 4, 1}).profit == 2);
assert(best_trade_bruteforce({2, 4, 1}) == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
