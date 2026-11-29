#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_myers_diff_d62;
    std::string ba = "GATTACAGATTACAGGCCTAGGCTA";
    std::string bb = "GATTACAGGTACAGGCCTAGGATA";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + diff_stats(myers_diff(ba, bb)).distance;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "myers_diff_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
