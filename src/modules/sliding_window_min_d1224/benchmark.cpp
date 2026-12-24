#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sliding_window_min_d1224;
    std::vector<std::int64_t> a = {5,1,8,3,9,2,7,4,6,0,10,12};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto w = sliding_minmax(a, 4);
    sink = sink + w[iter % w.size()].hi;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sliding_window_min_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
