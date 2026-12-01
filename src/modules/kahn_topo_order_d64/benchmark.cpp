#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kahn_topo_order_d64;
    const int bench_n = 400;
std::vector<std::pair<int, int>> bench_edges;
for (int u = 0; u + 1 < bench_n; ++u) {
    bench_edges.emplace_back(u, u + 1);
    if (u + 7 < bench_n) bench_edges.emplace_back(u, u + 7);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(kahn_topological_order(bench_n, bench_edges).order.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kahn_topo_order_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
