#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_gas_station_circuit_d71;
    std::vector<int> bench_gas(2048, 0);
std::vector<int> bench_cost(2048, 0);
for (std::size_t i = 0; i < 2048U; ++i) {
    bench_gas[i] = static_cast<int>((i * 7U + 3U) % 11U);
    bench_cost[i] = static_cast<int>((i * 5U + 2U) % 11U);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + gas_station_tour(bench_gas, bench_cost).start;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "gas_station_circuit_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
