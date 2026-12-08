#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_josephus_survivor_d67;
    const int bench_population = 20000;
const int bench_step = 7;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + josephus_survivor(bench_population, bench_step).survivor;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "josephus_survivor_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
