#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_chain_order_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    MatrixChain one({5, 9});
    assert(one.min_cost() == 0 && one.matrix_count() == 1);
    MatrixChain two({4, 6, 8});
    assert(two.min_cost() == 192);
    MatrixChain trio({2, 3, 4, 5});
    std::int64_t left_shape = 2 * 3 * 4 + 2 * 4 * 5;
    std::int64_t right_shape = 3 * 4 * 5 + 2 * 3 * 5;
    std::int64_t brute = left_shape < right_shape ? left_shape : right_shape;
    assert(trio.min_cost() == brute);
    return 0;
}
