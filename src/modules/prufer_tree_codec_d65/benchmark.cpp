#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_prufer_tree_codec_d65;
    const int bench_n = 1200;
std::vector<std::pair<int, int>> bench_edges;
bench_edges.reserve(static_cast<std::size_t>(bench_n - 1));
for (int i = 1; i < bench_n; ++i) {
    bench_edges.emplace_back(i - 1, i);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(prufer_encode(bench_n, bench_edges).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "prufer_tree_codec_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
