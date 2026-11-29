#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_booth_min_rotation_d62;
    std::string br = "zebrazealzealouszebrazamboni";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + min_rotation_offset(br);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "booth_min_rotation_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
