#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_stock_best_trade_d68;
    std::vector<int> bench_prices(4096, 0);
for (std::size_t i = 0; i < bench_prices.size(); ++i) {
    bench_prices[i] = static_cast<int>((i * 17ULL + 3ULL) % 101ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + best_trade(bench_prices).profit;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "stock_best_trade_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
