#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_polygon_centroid_d73;
    std::vector<PointD> bench_poly = {{0.0, 0.0}, {4.0, 0.0}, {5.0, 3.0}, {2.0, 5.0}, {-1.0, 3.0}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(polygon_centroid(bench_poly).cx * 1000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "polygon_centroid_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
