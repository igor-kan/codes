#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_fenwick_2d_rect_sum_d64;
    Fenwick2D bench = make_fenwick_2d(48, 48);
for (int i = 1; i <= 48; ++i) {
    for (int j = 1; j <= 48; ++j) {
        fenwick2d_add(bench, i, j, static_cast<std::int64_t>((i * 13 + j * 7) % 11));
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + fenwick2d_rect(bench, 1, 1, 48, 48);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "fenwick_2d_rect_sum_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
