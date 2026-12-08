#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_romberg_integration_d66;
    auto bench_exp = [](double x) { return 0.75 * x * x - 1.5 * x + 2.25; };
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        RombergResult bench = romberg_integrate(bench_exp, 0.0, 1.0, 10, 1e-10);
sink = sink + static_cast<std::int64_t>(bench.value * 1000000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "romberg_integration_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
