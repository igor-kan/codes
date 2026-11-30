#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_continued_fraction_convergents_d63;
    const std::int64_t bench_num = 355;
    const std::int64_t bench_den = 113;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto bench_conv = continued_fraction_convergents(bench_num, bench_den);
    sink = sink + bench_conv.back().numerator + bench_conv.back().denominator;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "continued_fraction_convergents_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
