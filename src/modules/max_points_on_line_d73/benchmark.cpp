#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_max_points_on_line_d73;
    std::vector<PointI> bench_points;
for (int i = 0; i < 30; ++i) bench_points.push_back(PointI{static_cast<long long>(i % 6), static_cast<long long>((i * 3) % 7)});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += max_collinear_points(bench_points).max_points;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "max_points_on_line_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
