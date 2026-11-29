#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dsu_rollback_d62;
    const int bn = 128;
    RollbackDsu bd(bn);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bd.unite(iter % bn, (iter * 37 + 11) % bn);
    sink = sink + bd.component_count();
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dsu_rollback_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
