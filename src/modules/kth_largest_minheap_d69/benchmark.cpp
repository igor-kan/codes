#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kth_largest_minheap_d69;
    std::vector<int> bench_kth(4096, 0);
for (std::size_t i = 0; i < bench_kth.size(); ++i) {
    bench_kth[i] = static_cast<int>((i * 2654435761ULL) % 100000ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + kth_largest(bench_kth, 100).value;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kth_largest_minheap_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
