#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_skew_heap_meld_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    SkewHeap h;
    int r = -1;
    std::int64_t expect = 0;
    for (int i = 0; i < 32; ++i) {
        std::int64_t key = (i * 37) % 101;
        r = h.meld(r, h.push(key));
        expect += key;
    }
    assert(h.total_sum(r) == expect);
    std::int64_t prev = -1;
    int count = 0;
    while (r >= 0) {
        std::int64_t cur = h.peek_min(r);
        assert(cur >= prev);
        prev = cur;
        r = h.pop_min(r);
        ++count;
    }
    assert(count == 32);
    return 0;
}
