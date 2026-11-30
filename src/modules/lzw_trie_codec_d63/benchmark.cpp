#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_lzw_trie_codec_d63;
    std::string blob;
    for (int i = 0; i < 400; ++i) {
        blob.push_back(static_cast<char>('a' + (i * 7 + 3) % 6));
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        LzwResult trial = lzw_encode(blob);
    sink = sink + static_cast<std::int64_t>(lzw_decode(trial.codes).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "lzw_trie_codec_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
