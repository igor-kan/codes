#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_skew_heap_meld_d61;
    SkewHeap h;
    int r = -1;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        r = h.meld(r, h.push((iter * 7) % 100));
    sink = sink + h.peek_min(r);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "skew_heap_meld_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
