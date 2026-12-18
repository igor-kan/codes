#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_merge_k_sorted_heap_d71;
    std::vector<std::vector<int>> bench_lists(32);
for (std::size_t i = 0; i < bench_lists.size(); ++i) {
    bench_lists[i].reserve(64);
    for (std::size_t j = 0; j < 64U; ++j) {
        bench_lists[i].push_back(static_cast<int>((i * 2U + j) % 97U));
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(merge_k_sorted(bench_lists).total);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "merge_k_sorted_heap_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
