#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_stable_marriage_d72;
    std::vector<std::vector<int>> bench_men(16);
std::vector<std::vector<int>> bench_women(16);
for (int p = 0; p < 16; ++p) {
    for (int q = 0; q < 16; ++q) {
        bench_men[static_cast<std::size_t>(p)].push_back((q + p) % 16);
        bench_women[static_cast<std::size_t>(p)].push_back((q * 3 + p) % 16);
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + stable_marriage(bench_men, bench_women).man_partner[0];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "stable_marriage_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
