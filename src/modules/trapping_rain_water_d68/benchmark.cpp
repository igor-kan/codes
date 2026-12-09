#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_trapping_rain_water_d68;
    std::vector<int> bench_rain(4096, 0);
for (std::size_t i = 0; i < bench_rain.size(); ++i) {
    bench_rain[i] = static_cast<int>((i * 13ULL + 7ULL) % 17ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + trap_rain_water(bench_rain).trapped;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "trapping_rain_water_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
