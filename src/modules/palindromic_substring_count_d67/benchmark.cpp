#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_palindromic_substring_count_d67;
    std::string bench_text;
bench_text.reserve(300);
for (std::size_t i = 0; i < 300; ++i) {
    bench_text.push_back(static_cast<char>('a' + static_cast<int>(i % 3ULL)));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + count_palindromic_substrings(bench_text).count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "palindromic_substring_count_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
