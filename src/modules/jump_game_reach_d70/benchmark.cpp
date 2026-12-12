#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_jump_game_reach_d70;
    std::vector<int> bench_jumps(4096, 2);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (can_jump_greedy(bench_jumps).reachable ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "jump_game_reach_d70 us=" << us << " sink=" << sink << "\n";
    return 0;
}
