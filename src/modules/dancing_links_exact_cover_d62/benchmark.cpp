#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dancing_links_exact_cover_d62;
    std::vector<std::vector<int>> bq;
    const int bn = 8;
    const int bdiag = 2 * bn - 1;
    for (int r = 0; r < bn; ++r) {
        for (int c = 0; c < bn; ++c) {
            bq.push_back({r, bn + c, 2 * bn + (r + c), 2 * bn + bdiag + (r - c + bn - 1)});
        }
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + exact_cover_count(2 * bn, 4 * bn - 2, bq);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dancing_links_exact_cover_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
