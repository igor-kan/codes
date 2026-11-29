#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_myers_diff_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 7;
    const char alphabet[] = "abc";
    for (int trial = 0; trial < 24; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int lx = static_cast<int>(state % 9);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int ly = static_cast<int>(state % 9);
        std::string x;
        std::string y;
        for (int i = 0; i < lx; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            x.push_back(alphabet[state % 3]);
        }
        for (int i = 0; i < ly; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            y.push_back(alphabet[state % 3]);
        }
        auto ops = myers_diff(x, y);
        assert(apply_diff(x, ops) == y);
        assert(diff_stats(ops).distance == indel_distance_dp(x, y));
        int matches = 0;
        for (const auto& op : ops) {
            if (op.kind == '=') matches += 1;
        }
        assert(matches <= static_cast<int>(x.size()));
        assert(matches <= static_cast<int>(y.size()));
    }
    return 0;
}
