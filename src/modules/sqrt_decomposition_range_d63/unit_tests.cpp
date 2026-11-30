#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sqrt_decomposition_range_d63;
    validate_problem_size(1);
    std::vector<std::int64_t> base = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    SqrtDecomposition sd(base);
    assert(sd.size() == 10);
    assert(sd.block_size() >= 1);
    assert(sd.range_sum(0, 9) == 55);
    sd.range_add(2, 6, 5);
    assert(sd.range_sum(0, 9) == 80);
    assert(sd.point_get(2) == 8);
    assert(sd.point_get(6) == 12);
    assert(sd.point_get(1) == 2);
    sd.range_add(-5, 100, 1);
    assert(sd.range_sum(0, 9) == 90);
    assert(sd.range_sum(7, 3) == 0);
    auto summary = sd.block_summary();
    assert(static_cast<int>(summary.size()) == sd.block_count());
    std::int64_t rebuilt = 0;
    for (const BlockSummary& b : summary) {
        rebuilt += b.sum + b.lazy * static_cast<std::int64_t>(sd.block_size());
    }
    assert(rebuilt == 90);
    SqrtDecomposition empty(std::vector<std::int64_t>{});
    assert(empty.size() == 0 && empty.range_sum(0, 3) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
