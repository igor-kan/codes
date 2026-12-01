#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_aho_corasick_multi_match_d64;
    AhoCorasick bench_automaton;
bench_automaton.add_pattern("aba");
bench_automaton.add_pattern("bab");
bench_automaton.add_pattern("abcab");
bench_automaton.add_pattern("cab");
bench_automaton.build();
std::string bench_text;
for (int i = 0; i < 2000; ++i) {
    bench_text.push_back(static_cast<char>('a' + (i * 7 + 3) % 3));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(bench_automaton.search(bench_text).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "aho_corasick_multi_match_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
