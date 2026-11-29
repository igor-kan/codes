#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dancing_links_exact_cover_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto queen_rows = [](int n) {
        std::vector<std::vector<int>> out;
        const int diag = 2 * n - 1;
        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < n; ++c) {
                out.push_back({r, n + c, 2 * n + (r + c), 2 * n + diag + (r - c + n - 1)});
            }
        }
        return out;
    };
    const int counts[8] = {1, 0, 0, 2, 10, 4, 40, 92};
    for (int n = 1; n <= 8; ++n) {
        const int found = exact_cover_count(2 * n, 4 * n - 2, queen_rows(n));
        assert(found == counts[n - 1]);
    }
    auto all = exact_cover_solutions(10, 18, queen_rows(5), 0);
    assert(static_cast<int>(all.size()) == 10);
    auto rows5 = queen_rows(5);
    for (const auto& sol : all) {
        std::vector<int> primary(10, 0);
        std::vector<int> secondary(18, 0);
        for (int r : sol) {
            for (int c : rows5[static_cast<std::size_t>(r)]) {
                if (c < 10) {
                    primary[static_cast<std::size_t>(c)] += 1;
                } else {
                    secondary[static_cast<std::size_t>(c - 10)] += 1;
                }
            }
        }
        for (int v : primary) assert(v == 1);
        for (int v : secondary) assert(v <= 1);
    }
    const int n = 6;
    std::vector<std::vector<int>> partitions;
    for (int mask = 1; mask < (1 << n); ++mask) {
        std::vector<int> block;
        for (int bit = 0; bit < n; ++bit) {
            if ((mask & (1 << bit)) != 0) block.push_back(bit);
        }
        partitions.push_back(block);
    }
    assert(exact_cover_count(n, 0, partitions) == 203);
    const int n7 = 7;
    std::vector<std::vector<int>> partitions7;
    for (int mask = 1; mask < (1 << n7); ++mask) {
        std::vector<int> block;
        for (int bit = 0; bit < n7; ++bit) {
            if ((mask & (1 << bit)) != 0) block.push_back(bit);
        }
        partitions7.push_back(block);
    }
    assert(exact_cover_count(n7, 0, partitions7) == 877);
    return 0;
}
