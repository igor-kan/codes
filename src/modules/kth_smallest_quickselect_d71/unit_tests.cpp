#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kth_smallest_quickselect_d71;
    validate_problem_size(1);
    assert(kth_smallest_quickselect({3, 2, 1, 5, 4}, 0).value == 1);
assert(kth_smallest_quickselect({3, 2, 1, 5, 4}, 2).value == 3);
assert(kth_smallest_quickselect({3, 2, 1, 5, 4}, 4).value == 5);
assert(kth_smallest_quickselect({2, 2, 2, 2}, 2).value == 2);
assert(kth_smallest_quickselect({-5, -1, -9, 4}, 1).value == -5);
assert(kth_smallest_quickselect({7}, 0).value == 7);
assert(!kth_smallest_quickselect({}, 0).valid);
assert(!kth_smallest_quickselect({1, 2}, 2).valid);
assert(kth_smallest_reference({3, 2, 1, 5, 4}, 2) == 3);
assert(kth_smallest_reference({-5, -1, -9, 4}, 3) == 4);
assert(kth_smallest_quickselect({9, 1, 8, 2, 7, 3}, 4).index == 4U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
