#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_points_on_line_d73;
    validate_problem_size(1);
    CollinearReport r1 = max_collinear_points({{0, 0}, {1, 1}, {2, 2}, {3, 3}, {0, 1}});
assert(r1.valid && r1.max_points == 4 && r1.total == 5U);
assert(max_collinear_points_bruteforce({{0, 0}, {1, 1}, {2, 2}, {3, 3}, {0, 1}}) == 4);
CollinearReport sq = max_collinear_points({{0, 0}, {0, 2}, {2, 0}, {2, 2}});
assert(sq.valid && sq.max_points == 2);
CollinearReport one = max_collinear_points({{5, -3}});
assert(one.valid && one.max_points == 1 && one.total == 1U);
CollinearReport empty = max_collinear_points({});
assert(!empty.valid && empty.max_points == 0 && empty.total == 0U);
CollinearReport dup = max_collinear_points({{1, 1}, {1, 1}, {1, 1}, {2, 2}});
assert(dup.valid && dup.max_points == 4);
assert(max_collinear_points_bruteforce({{1, 1}, {1, 1}, {1, 1}, {2, 2}}) == 4);
assert(max_collinear_points({{0, 0}, {0, 0}, {0, 0}}).max_points == 3);
assert(max_collinear_points_bruteforce({{0, 0}, {0, 0}, {0, 0}}) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
