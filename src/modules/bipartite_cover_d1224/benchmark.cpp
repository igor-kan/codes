#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_bipartite_cover_d1224;
    std::vector<BipPair> es = {{0,0},{0,1},{1,1},{1,2},{2,2},{3,0},{3,3}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto r = koenig_min_cover(4, 4, es);
    sink = sink + r.match_size;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "bipartite_cover_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
