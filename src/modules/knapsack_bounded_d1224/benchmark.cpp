#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_knapsack_bounded_d1224;
    std::vector<BoundedItem> items = {{2, 3, 4}, {3, 5, 2}, {5, 9, 1}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bounded_knapsack(12, items);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "knapsack_bounded_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
