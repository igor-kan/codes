#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_boruvka_mst_d72;
    std::vector<BmstEdge> bench_edges;
for (int i = 0; i + 1 < 96; ++i) {
    bench_edges.push_back(BmstEdge{i, i + 1, static_cast<std::int64_t>((i * 13) % 29) + 1});
    if (i + 2 < 96) bench_edges.push_back(BmstEdge{i, i + 2, static_cast<std::int64_t>((i * 7) % 31) + 2});
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + boruvka_mst(96, bench_edges).total_weight;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "boruvka_mst_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
