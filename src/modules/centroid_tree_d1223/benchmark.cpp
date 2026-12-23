#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_centroid_tree_d1223;
    std::vector<std::pair<int, int>> es = {{0,1},{1,2},{2,3},{3,4},{4,5},{5,6},{6,7}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto cf = build_centroid_tree(8, es);
    sink = sink + cf.max_depth + cf.root;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "centroid_tree_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
