#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_derangement_count_d73;
    int bench_n = 12;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += count_derangements(bench_n).count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "derangement_count_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
