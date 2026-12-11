#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_min_meeting_rooms_d69;
    std::vector<int> bench_starts;
std::vector<int> bench_ends;
for (int i = 0; i < 1024; ++i) {
    bench_starts.push_back(i * 2);
    bench_ends.push_back(i * 2 + 1);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(min_meeting_rooms(bench_starts, bench_ends).rooms);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "min_meeting_rooms_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
