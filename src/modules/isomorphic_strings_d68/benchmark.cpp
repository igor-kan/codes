#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_isomorphic_strings_d68;
    std::string bench_a;
std::string bench_b;
bench_a.reserve(2048);
bench_b.reserve(2048);
for (std::size_t i = 0; i < 2048; ++i) {
    bench_a.push_back(static_cast<char>('a' + static_cast<int>(i % 5ULL)));
    bench_b.push_back(static_cast<char>('a' + static_cast<int>((i * 3ULL) % 5ULL)));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (are_isomorphic(bench_a, bench_b).isomorphic ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "isomorphic_strings_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
