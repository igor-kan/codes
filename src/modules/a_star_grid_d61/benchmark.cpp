#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_a_star_grid_d61;
    std::vector<std::string> grid(8, std::string(8, '.'));
    grid[3][3] = '#';
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto res = astar_grid(grid, GridPoint{0, 0}, GridPoint{7, 7});
    sink = sink + res.cost;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "a_star_grid_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
