#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_largest_rectangle_histogram_d72;
    std::vector<int> bench_hist(512, 0);
for (std::size_t i = 0; i < bench_hist.size(); ++i) {
    bench_hist[i] = static_cast<int>((i * 17U + 5U) % 37U);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + largest_rectangle_histogram(bench_hist).area;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "largest_rectangle_histogram_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
