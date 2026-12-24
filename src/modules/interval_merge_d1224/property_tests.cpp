#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_interval_merge_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto m = merge_intervals({{5,7},{1,3},{2,6}});
    assert(m.size() == 1 && m[0].lo == 1 && m[0].hi == 7);
    return 0;
}
