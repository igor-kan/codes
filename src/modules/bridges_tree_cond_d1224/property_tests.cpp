#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bridges_tree_cond_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    assert(bridge_tree_diameter(7, {{0,1},{1,2},{2,0},{2,3},{3,4},{4,5},{5,6},{6,4}}) == 2);
    return 0;
}
