#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_lis_reconstruct_d1224;
    std::vector<std::int64_t> a = {3, 1, 8, 2, 5, 9, 4, 6, 7};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(lis_reconstruct(a).values.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "lis_reconstruct_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
