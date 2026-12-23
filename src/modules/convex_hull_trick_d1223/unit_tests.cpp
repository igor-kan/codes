#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_convex_hull_trick_d1223;
    validate_problem_size(1);
    ConvexHullTrick cht;
    cht.add_line(5, 0);
    cht.add_line(2, 6);
    cht.add_line(-1, 20);
    assert(cht.query_min(1) == 5);
    assert(cht.query_min(3) == 12);
    assert(cht.query_min(10) == 10);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
