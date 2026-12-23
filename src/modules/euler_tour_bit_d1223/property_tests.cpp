#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_euler_tour_bit_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    SubtreeFenwick sf(4, {{0,1},{1,2},{2,3}});
    sf.add_node(3, 7); sf.add_node(2, 2);
    assert(sf.subtree_sum(2) == 9 && sf.subtree_sum(0) == 9);
    return 0;
}
