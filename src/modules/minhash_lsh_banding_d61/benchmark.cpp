#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_minhash_lsh_banding_d61;
    MinHashLsh lsh(MinHashConfig{24, 6});
    std::vector<std::vector<std::int64_t>> docs;
    for (int d = 0; d < 12; ++d) {
        std::vector<std::int64_t> doc;
        for (int j = 0; j < 24; ++j) doc.push_back((d * 5 + j * 7) % 31);
        docs.push_back(doc);
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto pairs = lsh.candidate_pairs(docs);
    sink = sink + static_cast<std::int64_t>(pairs.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "minhash_lsh_banding_d61 us=" << us << " sink=" << sink << "\n";
    return 0;
}
