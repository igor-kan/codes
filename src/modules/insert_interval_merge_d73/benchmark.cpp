#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_insert_interval_merge_d73;
    std::vector<Interval> bench_intervals;
for (int i = 0; i < 20; ++i) bench_intervals.push_back(Interval{static_cast<long long>(i * 4), static_cast<long long>(i * 4 + 2)});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(insert_and_merge_interval(bench_intervals, Interval{5, 40}).intervals.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "insert_interval_merge_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
