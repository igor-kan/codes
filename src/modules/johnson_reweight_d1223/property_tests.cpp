#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_johnson_reweight_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto bad = johnson_apsp(3, {{0,1,1},{1,2,-4},{2,0,1}});
    assert(bad.empty());
    return 0;
}
