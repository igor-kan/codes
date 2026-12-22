#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_largest_rectangle_histogram_d72;
    validate_problem_size(1);
    assert(largest_rectangle_histogram({2, 1, 5, 6, 2, 3}).area == 10);
assert(largest_rectangle_histogram({2, 4}).area == 4);
assert(largest_rectangle_histogram({}).area == 0);
assert(largest_rectangle_histogram({0, 0, 0}).area == 0);
assert(largest_rectangle_histogram({5}).area == 5);
assert(largest_rectangle_histogram({2, 1, 5, 6, 2, 3}).left == 2);
assert(largest_rectangle_histogram({2, 1, 5, 6, 2, 3}).right == 3);
RectReport wide = largest_rectangle_histogram({3, 3, 3, 3});
assert(wide.area == 12 && wide.left == 0 && wide.right == 3);
assert(largest_rectangle_histogram({1, 2, 3, 4}).area == 6);
assert(largest_rectangle_reference({2, 1, 5, 6, 2, 3}) == 10);
assert(largest_rectangle_reference({1, 2, 3, 4}) == 6);
assert(largest_rectangle_reference({}) == 0);
assert(largest_rectangle_reference({7, 1, 7}) == 7);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
