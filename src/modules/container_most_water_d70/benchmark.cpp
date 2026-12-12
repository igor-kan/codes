#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_container_most_water_d70;
    std::vector<int> bench_water;
bench_water.reserve(2048);
for (int i = 0; i < 2048; ++i) {
    bench_water.push_back(static_cast<int>((i * 37 + 11) % 257));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + max_water_container(bench_water).area;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "container_most_water_d70 us=" << us << " sink=" << sink << "\n";
    return 0;
}
