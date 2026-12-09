#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_next_permutation_lex_d68;
    std::vector<int> bench_perm = {1, 2, 3, 4, 5, 6, 7, 8};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (next_permutation_lex(bench_perm).advanced ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "next_permutation_lex_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
