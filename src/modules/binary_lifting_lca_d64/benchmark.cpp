#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_binary_lifting_lca_d64;
    const int bench_n = 1024;
std::vector<int> bench_parent(static_cast<std::size_t>(bench_n), -1);
for (int v = 1; v < bench_n; ++v) {
    bench_parent[static_cast<std::size_t>(v)] = (v - 1) / 2;
}
LcaOracle bench_oracle = build_lca_oracle(bench_parent);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + lca_query(bench_oracle, 700, 900);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "binary_lifting_lca_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
