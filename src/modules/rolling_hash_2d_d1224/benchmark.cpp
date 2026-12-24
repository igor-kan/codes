#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rolling_hash_2d_d1224;
    std::vector<std::vector<int>> g = {{1,2,3,1,2},{4,5,6,4,5},{1,2,3,1,2}};
    std::vector<std::vector<int>> p = {{1,2},{4,5}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + count_matching_tiles(g, p);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rolling_hash_2d_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
