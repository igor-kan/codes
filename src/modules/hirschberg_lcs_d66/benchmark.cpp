#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hirschberg_lcs_d66;
    std::string bench_a;
std::string bench_b;
for (int i = 0; i < 96; ++i) {
    bench_a.push_back(static_cast<char>('a' + (i * 7 + 3) % 4));
    bench_b.push_back(static_cast<char>('a' + (i * 5 + 1) % 4));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(hirschberg_lcs(bench_a, bench_b).length);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hirschberg_lcs_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
