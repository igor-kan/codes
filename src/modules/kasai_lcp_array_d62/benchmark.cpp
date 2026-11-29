#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kasai_lcp_array_d62;
    std::string bs = "mississippiissippiabracadabra";
    std::vector<int> bsa = suffix_array_naive(bs);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(kasai_lcp(bs, bsa).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kasai_lcp_array_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
