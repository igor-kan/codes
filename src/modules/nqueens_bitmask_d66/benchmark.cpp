#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_nqueens_bitmask_d66;
    const int bench_n = 10;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + nqueens_count(bench_n);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "nqueens_bitmask_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
