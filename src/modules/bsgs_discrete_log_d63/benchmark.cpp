#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_bsgs_discrete_log_d63;
    const std::int64_t bench_mod = 1000003;
    const std::int64_t bench_target = mod_pow_i64(2, 777777, bench_mod);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        DiscreteLogResult bench = baby_step_giant_step(2, bench_target, bench_mod);
    sink = sink + (bench.found ? bench.exponent : -1);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "bsgs_discrete_log_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
