#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_treap_implicit_d1223;
    ImplicitTreap tr;
    for (int i = 1; i <= 32; ++i) tr.push_back(i);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        int l = iter & 15;
    sink = sink + tr.range_sum(l, l + 10);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "treap_implicit_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
