#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_counting_sort_stable_d69;
    std::vector<int> bench_counts(4096, 0);
for (std::size_t i = 0; i < bench_counts.size(); ++i) {
    bench_counts[i] = static_cast<int>((i * 37ULL + 11ULL) % 256ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(counting_sort_stable(bench_counts, 255).length);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "counting_sort_stable_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
