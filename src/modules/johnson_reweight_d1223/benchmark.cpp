#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_johnson_reweight_d1223;
    std::vector<WDirEdge> es = {{0,1,2},{1,2,-1},{2,3,3},{0,3,10}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto d = johnson_apsp(4, es);
    sink = sink + d[0][3];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "johnson_reweight_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
