#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_mo_distinct_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<int> a = {3, 3, 3, 3, 3};
    auto res = mo_distinct_counts(a, {{0, 4, 0}, {2, 3, 1}});
    assert((res == std::vector<int>{1, 1}));
    return 0;
}
