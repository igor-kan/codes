#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_knapsack_bounded_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    assert(bounded_knapsack(6, {{2, 5, 10}}) == 15);
    return 0;
}
