#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kosaraju_scc_d1223;
    std::vector<DirEdge> es = {{0,1},{1,2},{2,0},{2,3},{3,4},{4,5},{5,3}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto r = kosaraju_scc(6, es);
    sink = sink + r.count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kosaraju_scc_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
