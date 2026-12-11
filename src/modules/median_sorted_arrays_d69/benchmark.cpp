#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_median_sorted_arrays_d69;
    std::vector<int> bench_a;
std::vector<int> bench_b;
bench_a.reserve(2048);
bench_b.reserve(2048);
for (int i = 0; i < 2048; ++i) {
    bench_a.push_back(i * 2);
    bench_b.push_back(i * 2 + 1);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(median_of_sorted(bench_a, bench_b).median * 1000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "median_sorted_arrays_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
