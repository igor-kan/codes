#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kirchhoff_matrix_tree_d61;
    MatrixTreeCounter complete(8);
    for (int u = 0; u < 8; ++u) {
        for (int v = u + 1; v < 8; ++v) complete.add_edge(u, v);
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + complete.spanning_tree_count();
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kirchhoff_matrix_tree_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
