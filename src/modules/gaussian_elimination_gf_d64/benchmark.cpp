#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_gaussian_elimination_gf_d64;
    const std::int64_t bench_mod = 1000000007;
const int bench_dim = 12;
std::vector<std::vector<std::int64_t>> bench_a(
    static_cast<std::size_t>(bench_dim),
    std::vector<std::int64_t>(static_cast<std::size_t>(bench_dim), 0));
std::vector<std::int64_t> bench_b(static_cast<std::size_t>(bench_dim), 0);
for (int i = 0; i < bench_dim; ++i) {
    for (int j = 0; j < bench_dim; ++j) {
        bench_a[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] =
            ((i + 1) * (j + 2) + 3) % bench_mod;
    }
    bench_b[static_cast<std::size_t>(i)] = (i * 17 + 5) % bench_mod;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + solve_linear_mod(bench_a, bench_b, bench_mod).rank;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "gaussian_elimination_gf_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
