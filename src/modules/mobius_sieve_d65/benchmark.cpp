#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_mobius_sieve_d65;
    const MobiusTable bench_table = build_mobius_table(200000);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + mertens_sum(bench_table, 200000);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "mobius_sieve_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
