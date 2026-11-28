#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_matrix_chain_order_d61;
    std::vector<std::int64_t> dims = {4, 6, 3, 9, 5, 7};
    MatrixChain mc(dims);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + mc.min_cost();
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "matrix_chain_order_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
