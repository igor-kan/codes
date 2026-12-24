#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_stoer_wagner_cut_d1224;
    std::vector<WEdgeSw> es = {{0,1,3},{1,2,1},{2,3,4},{0,2,2},{1,3,2}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + stoer_wagner_min_cut(4, es);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "stoer_wagner_cut_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
