#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_interval_merge_d1224;
    std::vector<Span> sp = {{1,4},{2,6},{5,8},{10,12},{11,15}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + peak_overlap(sp) + static_cast<std::int64_t>(merge_intervals(sp).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "interval_merge_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
