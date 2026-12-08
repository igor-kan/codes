#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_extended_euclid_bezout_d67;
    long long bench_a = 1234567;
long long bench_b = 890123;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + extended_euclid(bench_a, bench_b).gcd;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "extended_euclid_bezout_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
