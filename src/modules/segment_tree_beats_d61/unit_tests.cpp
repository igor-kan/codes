#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_segment_tree_beats_d61;
    validate_problem_size(1);
    std::vector<std::int64_t> a = {5, 1, 7, 3, 9, 2};
    SegmentTreeBeats seg(a);
    seg.range_chmin(0, 5, 4);
    assert(seg.range_sum(0, 5) == 18);
    assert(seg.range_sum(0, 2) == 9);
    seg.range_chmin(1, 3, 2);
    assert(seg.range_sum(0, 5) == 15);
    assert(seg.range_sum(1, 3) == 5);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
