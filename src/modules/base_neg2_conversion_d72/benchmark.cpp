#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_base_neg2_conversion_d72;
    std::vector<std::string> bench_codes;
bench_codes.reserve(64);
for (int i = 0; i < 64; ++i) {
    bench_codes.push_back(to_base_neg2(static_cast<std::int64_t>(i * 97) - 3000LL).digits);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(from_base_neg2(bench_codes[static_cast<std::size_t>(iter % 64)]).value);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "base_neg2_conversion_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
