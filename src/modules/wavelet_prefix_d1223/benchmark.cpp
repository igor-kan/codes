#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_wavelet_prefix_d1223;
    WaveletTree wt({5, 1, 9, 3, 7, 2, 8, 4, 6, 0, 10, 11}, 0, 11);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + wt.kth(0, 11, (iter % 12) + 1);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "wavelet_prefix_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
