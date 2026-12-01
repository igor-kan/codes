#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_pollard_rho_factor_d64;
    const U64 bench_values[8] = {
    1000003ULL * 1000033ULL,
    2ULL * 3ULL * 5ULL * 7ULL * 11ULL * 13ULL,
    999999937ULL,
    123456789012345ULL,
    1000000007ULL,
    4294967291ULL,
    600851475143ULL,
    715827883ULL};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(factorize_u64(bench_values[iter % 8]).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "pollard_rho_factor_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
