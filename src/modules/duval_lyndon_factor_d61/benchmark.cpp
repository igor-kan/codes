#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_duval_lyndon_factor_d61;
    std::string text = "bananaabacabadabacaba";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto fs = duval_factorize(text);
    sink = sink + static_cast<std::int64_t>(fs.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "duval_lyndon_factor_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
