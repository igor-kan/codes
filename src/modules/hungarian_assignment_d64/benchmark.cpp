#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hungarian_assignment_d64;
    std::vector<std::vector<std::int64_t>> bench_cost(
    32, std::vector<std::int64_t>(32, 0));
for (int i = 0; i < 32; ++i) {
    for (int j = 0; j < 32; ++j) {
        bench_cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] =
            static_cast<std::int64_t>((i * 37 + j * 53) % 97);
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + hungarian_solve(bench_cost).cost;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hungarian_assignment_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
