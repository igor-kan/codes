#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_inversion_count_merge_d66;
    std::vector<int> bench_values(3000, 0);
for (int i = 0; i < 3000; ++i) {
    bench_values[static_cast<std::size_t>(i)] = 3000 - i;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (count_inversions(bench_values).count % 1000003LL);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "inversion_count_merge_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
