#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_wildcard_matching_dp_d71;
    std::string bench_text(256, 'a');
std::string bench_pattern = "*a*a*a*a*b";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (wildcard_match(bench_text, bench_pattern).matched ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "wildcard_matching_dp_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
