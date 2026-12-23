#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_cartesian_min_tree_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::int64_t> a = {8, 4, 7, 2, 10, 3, 6, 1, 5};
    auto tr = build_cartesian_min(a);
    for (int i = 0; i < static_cast<int>(a.size()); ++i) {
        int p = tr.nodes[i].parent;
        if (p != -1) assert(a[p] <= a[i]);
    }
    return 0;
}
