#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kcore_peeling_d72;
    std::vector<std::pair<int, int>> bench_kcore_edges;
for (int u = 0; u < 64; ++u) {
    for (int v = u + 1; v < 64; ++v) {
        if (((u + v) % 5) == 0) bench_kcore_edges.push_back({u, v});
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + kcore_decomposition(64, bench_kcore_edges).max_core;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kcore_peeling_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
