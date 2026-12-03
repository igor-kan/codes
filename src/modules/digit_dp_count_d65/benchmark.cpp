#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_digit_dp_count_d65;
    const long long bench_bound = 1000000000000000000LL;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (count_no_adjacent_equal(bench_bound) % 1000003LL);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "digit_dp_count_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
