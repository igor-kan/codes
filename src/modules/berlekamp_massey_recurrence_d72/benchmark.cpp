#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_berlekamp_massey_recurrence_d72;
    std::vector<std::int64_t> bench_seq(64, 0);
bench_seq[0] = 1;
bench_seq[1] = 1;
for (std::size_t i = 2; i < bench_seq.size(); ++i) {
    bench_seq[i] = (bench_seq[i - 1U] + bench_seq[i - 2U]) % 1000000007LL;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + berlekamp_massey(bench_seq, 1000000007LL).order;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "berlekamp_massey_recurrence_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
