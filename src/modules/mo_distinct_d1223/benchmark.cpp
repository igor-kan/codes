#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_mo_distinct_d1223;
    std::vector<int> a = {1,2,1,3,4,2,5,1,6,3,7,2};
    std::vector<MoQuery> qs = {{0,5,0},{2,9,1},{4,11,2}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto r = mo_distinct_counts(a, qs);
    sink = sink + r[iter % 3];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "mo_distinct_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
