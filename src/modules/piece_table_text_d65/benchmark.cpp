#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_piece_table_text_d65;
    PieceTable bench_table = make_piece_table(std::string(4096, 'a'));
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        piece_table_insert(bench_table, 100, "wxyz");
piece_table_erase(bench_table, 100, 4);
sink = sink + static_cast<std::int64_t>(piece_table_size(bench_table));
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "piece_table_text_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
