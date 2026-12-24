#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hld_path_max_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    HldPathMax hld(4, {{0,1},{1,2},{2,3}});
    for (int i = 0; i < 4; ++i) hld.set_val(i, i * 10);
    assert(hld.query_path_max(0, 2) == 20 && hld.query_path_max(1, 3) == 30);
    return 0;
}
