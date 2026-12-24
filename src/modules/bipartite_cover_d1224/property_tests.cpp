#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bipartite_cover_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<BipPair> es = {{0,0},{0,1},{1,0},{2,0},{3,2}};
    auto r = koenig_min_cover(4, 3, es);
    assert(static_cast<int>(r.left_cover.size() + r.right_cover.size()) == r.match_size);
    return 0;
}
