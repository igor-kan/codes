#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_fenwick_2d_rect_sum_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 424242;
const int rows = 6;
const int cols = 7;
Fenwick2D fw = make_fenwick_2d(rows, cols);
std::vector<std::int64_t> brute(static_cast<std::size_t>(rows) * static_cast<std::size_t>(cols), 0);
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int r = 1 + static_cast<int>(state % static_cast<std::uint64_t>(rows));
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int c = 1 + static_cast<int>(state % static_cast<std::uint64_t>(cols));
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::int64_t delta = static_cast<std::int64_t>(state % 21) - 10;
    fenwick2d_add(fw, r, c, delta);
    brute[static_cast<std::size_t>(r - 1) * static_cast<std::size_t>(cols) +
          static_cast<std::size_t>(c - 1)] += delta;
}
for (int r1 = 1; r1 <= rows; ++r1) {
    for (int c1 = 1; c1 <= cols; ++c1) {
        for (int r2 = r1; r2 <= rows; ++r2) {
            for (int c2 = c1; c2 <= cols; ++c2) {
                std::int64_t expected = 0;
                for (int r = r1; r <= r2; ++r) {
                    for (int c = c1; c <= c2; ++c) {
                        expected += brute[static_cast<std::size_t>(r - 1) *
                                          static_cast<std::size_t>(cols) +
                                          static_cast<std::size_t>(c - 1)];
                    }
                }
                assert(fenwick2d_rect(fw, r1, c1, r2, c2) == expected);
            }
        }
    }
}
    return 0;
}
