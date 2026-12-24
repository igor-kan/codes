#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_bridges_tree_cond_d1224;
    std::vector<GraphArc> es = {{0,1},{1,2},{2,3},{3,4},{4,2},{4,5}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bridge_tree_diameter(6, es);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "bridges_tree_cond_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
