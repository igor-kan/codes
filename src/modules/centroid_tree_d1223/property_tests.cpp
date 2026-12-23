#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_centroid_tree_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto cf = build_centroid_tree(8, {{0,1},{0,2},{1,3},{1,4},{2,5},{2,6},{6,7}});
    assert(cf.max_depth <= 3);
    return 0;
}
