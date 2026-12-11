#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_lps_subsequence_d69;
    std::string bench_lps;
bench_lps.reserve(512);
for (std::size_t i = 0; i < 512; ++i) {
    bench_lps.push_back(static_cast<char>('a' + static_cast<int>(i % 2ULL)));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(longest_palindromic_subsequence(bench_lps).length);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "lps_subsequence_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
