#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rotate_array_gcd_d68;
    std::vector<int> bench_rotate(4096, 0);
for (std::size_t i = 0; i < bench_rotate.size(); ++i) {
    bench_rotate[i] = static_cast<int>(i % 97ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + rotate_left(bench_rotate, 123).shift;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rotate_array_gcd_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
