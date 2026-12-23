#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_cartesian_min_tree_d1223;
    std::vector<std::int64_t> a = {15, 7, 12, 3, 9, 1, 14, 6, 11, 2};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto tr = build_cartesian_min(a);
    sink = sink + tr.root;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "cartesian_min_tree_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
