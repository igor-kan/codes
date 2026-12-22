#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_tree_min_vertex_cover_d72;
    std::vector<std::pair<int, int>> bench_tree;
for (int v = 1; v < 128; ++v) bench_tree.push_back({v / 2, v});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + tree_min_vertex_cover(128, bench_tree).min_cover;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "tree_min_vertex_cover_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
