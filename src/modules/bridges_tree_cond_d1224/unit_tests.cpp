#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bridges_tree_cond_d1224;
    validate_problem_size(1);
    assert(bridge_tree_diameter(4, {{0,1},{1,2},{2,3}}) == 3);
    assert(bridge_tree_diameter(4, {{0,1},{1,2},{2,3},{3,0}}) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
