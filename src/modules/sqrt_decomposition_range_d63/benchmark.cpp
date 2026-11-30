#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sqrt_decomposition_range_d63;
    std::vector<std::int64_t> big(512, 0);
    for (int i = 0; i < 512; ++i) big[static_cast<std::size_t>(i)] = i % 13;
    SqrtDecomposition bench(big);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bench.range_add(iter % 512, (iter * 37 + 100) % 512, 3);
    sink = sink + bench.range_sum(0, 511);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sqrt_decomposition_range_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
