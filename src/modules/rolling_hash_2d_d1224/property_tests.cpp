#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rolling_hash_2d_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::vector<int>> g = {{5,5,5},{5,5,5},{5,5,5}};
    assert(count_matching_tiles(g, {{5,5},{5,5}}) == 4);
    return 0;
}
