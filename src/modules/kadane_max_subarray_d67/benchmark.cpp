#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kadane_max_subarray_d67;
    std::vector<int> bench_kadane(4096, 0);
for (std::size_t i = 0; i < bench_kadane.size(); ++i) {
    bench_kadane[i] = static_cast<int>((i * 37 + 11) % 41ULL) - 20;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + kadane_max_subarray(bench_kadane).best_sum;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kadane_max_subarray_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
