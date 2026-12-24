#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hld_path_max_d1224;
    HldPathMax hld(5, {{0,1},{0,2},{1,3},{2,4}});
    for (int i = 0; i < 5; ++i) hld.set_val(i, i + 1);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        hld.set_val(iter % 5, iter & 31);
    sink = sink + hld.query_path_max(3, 4);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hld_path_max_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
