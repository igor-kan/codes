#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_grid_connected_components_d67;
    std::vector<std::vector<int>> bench_grid(48, std::vector<int>(48, 0));
for (std::size_t r = 0; r < bench_grid.size(); ++r) {
    for (std::size_t c = 0; c < bench_grid[r].size(); ++c) {
        bench_grid[r][c] = static_cast<int>(((r * 7 + c * 5) % 5ULL) < 2ULL);
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + count_grid_components(bench_grid).count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "grid_connected_components_d67 us=" << us << " sink=" << sink << "\n";
    return 0;
}
