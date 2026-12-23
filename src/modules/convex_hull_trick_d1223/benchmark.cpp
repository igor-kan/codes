#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_convex_hull_trick_d1223;
    ConvexHullTrick cht;
    cht.add_line(6, 0); cht.add_line(3, 10); cht.add_line(0, 50);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + cht.query_min(iter % 25);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "convex_hull_trick_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
