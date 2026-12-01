#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_fenwick_2d_rect_sum_d64;
    validate_problem_size(1);
    Fenwick2D fw = make_fenwick_2d(3, 4);
fenwick2d_add(fw, 1, 1, 5);
fenwick2d_add(fw, 2, 3, 7);
fenwick2d_add(fw, 3, 4, -2);
assert(fenwick2d_prefix(fw, 3, 4) == 10);
assert(fenwick2d_rect(fw, 1, 1, 1, 1) == 5);
assert(fenwick2d_rect(fw, 1, 1, 2, 3) == 12);
assert(fenwick2d_rect(fw, 2, 2, 3, 4) == 5);
assert(fenwick2d_rect(fw, 3, 4, 3, 4) == -2);
assert(fenwick2d_rect(fw, 2, 1, 1, 1) == 0);
Fenwick2D tiny = make_fenwick_2d(1, 1);
fenwick2d_add(tiny, 1, 1, 42);
assert(fenwick2d_prefix(tiny, 1, 1) == 42);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
