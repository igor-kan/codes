#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_prime_count_sieve_d68;
    const int bench_prime_limit = 20000;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + count_primes_sieve(bench_prime_limit).count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "prime_count_sieve_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
