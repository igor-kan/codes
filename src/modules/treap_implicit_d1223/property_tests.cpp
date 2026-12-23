#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_treap_implicit_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    ImplicitTreap tr;
    std::vector<std::int64_t> ref;
    for (int i = 0; i < 20; ++i) { tr.push_back(i * 3 - 5); ref.push_back(i * 3 - 5); }
    std::int64_t exp = 0;
    for (int i = 4; i <= 15; ++i) exp += ref[i];
    assert(tr.range_sum(4, 15) == exp);
    return 0;
}
