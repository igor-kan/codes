#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lis_reconstruct_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto r = lis_reconstruct({9, 7, 5, 3, 1});
    assert(r.values.size() == 1);
    return 0;
}
