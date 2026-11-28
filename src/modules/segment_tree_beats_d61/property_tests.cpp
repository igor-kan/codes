#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_segment_tree_beats_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::int64_t> a = {9, 4, 11, 2, 8, 6, 13, 5};
    SegmentTreeBeats seg(a);
    std::vector<std::int64_t> ref = a;
    for (int k = 0; k < 24; ++k) {
        int l = k % 8;
        int r = l + (k % 5);
        std::int64_t x = 2 + (k * 3) % 12;
        seg.range_chmin(l, r, x);
        for (int i = l; i <= r; ++i) {
            std::int64_t& cell = ref[static_cast<std::size_t>(i)];
            if (cell > x) cell = x;
        }
    }
    for (int l = 0; l < 8; ++l) {
        std::int64_t exact = 0;
        for (int r = l; r < 8; ++r) {
            exact += ref[static_cast<std::size_t>(r)];
            assert(seg.range_sum(l, r) == exact);
        }
    }
    return 0;
}
