#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_interval_merge_d1224;
    validate_problem_size(1);
    auto m = merge_intervals({{1,3},{2,6},{8,10},{9,12}});
    assert(m.size() == 2 && m[0].lo == 1 && m[0].hi == 6 && m[1].hi == 12);
    assert(peak_overlap({{1,5},{2,6},{4,8}}) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
