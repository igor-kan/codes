#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sliding_window_min_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::int64_t> a = {4, 2, 7, 1, 9, 3, 6};
    auto w = sliding_minmax(a, 4);
    for (std::size_t i = 0; i < w.size(); ++i) assert(w[i].lo <= w[i].hi);
    return 0;
}
