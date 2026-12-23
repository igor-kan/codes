#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_euler_tour_bit_d1223;
    SubtreeFenwick sf(6, {{0,1},{0,2},{1,3},{1,4},{2,5}});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sf.add_node(iter % 6, 1);
    sink = sink + sf.subtree_sum(0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "euler_tour_bit_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
