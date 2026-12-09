#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_stock_best_trade_d68 {
struct TradePlan {
    long long profit;
    int buy_day;
    int sell_day;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "stock_best_trade_d68";
    int version = 1;
};
} // namespace codes_stock_best_trade_d68
