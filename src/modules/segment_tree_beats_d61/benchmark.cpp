#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_segment_tree_beats_d61;
    std::vector<std::int64_t> a(64);
    for (int i = 0; i < 64; ++i) a[static_cast<std::size_t>(i)] = (i * 13) % 50;
    SegmentTreeBeats seg(a);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        seg.range_chmin(iter % 32, (iter % 32) + 16, 20);
    sink = sink + seg.range_sum(0, 63);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "segment_tree_beats_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
