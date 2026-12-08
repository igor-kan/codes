#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_optimal_bst_knuth_d66;
    std::vector<long long> bench_freq(220, 0);
for (int i = 0; i < 220; ++i) {
    bench_freq[static_cast<std::size_t>(i)] = 1 + static_cast<long long>((i * 37 + 11) % 97);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (optimal_bst(bench_freq).cost % 1000003LL);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "optimal_bst_knuth_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
