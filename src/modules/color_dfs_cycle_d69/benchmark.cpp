#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_color_dfs_cycle_d69;
    std::vector<std::vector<int>> bench_graph(512);
for (std::size_t i = 0; i < bench_graph.size(); ++i) {
    if (i + 1U < bench_graph.size()) bench_graph[i].push_back(static_cast<int>(i + 1U));
    if (i + 2U < bench_graph.size()) bench_graph[i].push_back(static_cast<int>(i + 2U));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (detect_directed_cycle(bench_graph).has_cycle ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "color_dfs_cycle_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
