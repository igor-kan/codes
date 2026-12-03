#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_shift_and_match_d65;
    std::string bench_text;
for (int i = 0; i < 20000; ++i) {
    bench_text.push_back(static_cast<char>('a' + (i * 7 + 3) % 4));
}
const ShiftAndPattern bench_pattern = build_shift_and("abcababcababcababcababcababcababcababcababcababcababcab");
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(shift_and_search(bench_pattern, bench_text).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "shift_and_match_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
