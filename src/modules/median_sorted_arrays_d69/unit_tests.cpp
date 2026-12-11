#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_median_sorted_arrays_d69;
    validate_problem_size(1);
    MedianReport empty = median_of_sorted({}, {});
assert(empty.combined == 0 && empty.median == 0.0);
MedianReport odd = median_of_sorted({1, 3}, {2});
assert(odd.combined == 3 && odd.median == 2.0);
MedianReport even = median_of_sorted({1, 2}, {3, 4});
assert(even.combined == 4 && even.median == 2.5);
assert(median_of_sorted({5}, {}).median == 5.0);
assert(median_of_sorted({0, 0, 0}, {0, 0}).median == 0.0);
assert(median_of_sorted_merge({1, 3}, {2}) == 2.0);
assert(median_of_sorted_merge({1, 2}, {3, 4}) == 2.5);
assert(median_of_sorted({1, 3}, {2, 7}).median == 2.5);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
