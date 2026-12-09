#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_longest_common_prefix_d68;
    std::vector<std::string> bench_words;
for (std::size_t i = 0; i < 512; ++i) {
    bench_words.push_back("prefix_" + std::string(8, static_cast<char>('a' + static_cast<int>(i % 7ULL))));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(longest_common_prefix(bench_words).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "longest_common_prefix_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
