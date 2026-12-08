#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_majority_vote_boyer_moore_d67;
    std::vector<int> bench_majority(2048, 0);
for (std::size_t i = 0; i < bench_majority.size(); ++i) {
    bench_majority[i] = static_cast<int>(i % 3ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + majority_element(bench_majority).value;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "majority_vote_boyer_moore_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
