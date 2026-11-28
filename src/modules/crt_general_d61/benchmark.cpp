#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_crt_general_d61;
    std::vector<std::int64_t> rr = {1, 2, 3, 4};
    std::vector<std::int64_t> mm = {5, 7, 11, 13};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto sol = crt_combine(rr, mm);
    sink = sink + sol.residue;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "crt_general_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
