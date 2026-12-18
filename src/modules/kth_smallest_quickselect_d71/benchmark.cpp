#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kth_smallest_quickselect_d71;
    std::vector<int> bench_kth(2048, 0);
for (std::size_t i = 0; i < bench_kth.size(); ++i) {
    bench_kth[i] = static_cast<int>((i * 37U + 11U) % 1009U);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + kth_smallest_quickselect(bench_kth, 1024).value;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kth_smallest_quickselect_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
