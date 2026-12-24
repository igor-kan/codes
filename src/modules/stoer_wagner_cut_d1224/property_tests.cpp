#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stoer_wagner_cut_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    assert(stoer_wagner_min_cut(4, {{0,1,5},{1,2,5},{2,3,5},{3,0,5}}) == 10);
    return 0;
}
