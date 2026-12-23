#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_centroid_tree_d1223;
    validate_problem_size(1);
    auto cf = build_centroid_tree(7, {{0,1},{1,2},{2,3},{3,4},{4,5},{5,6}});
    assert(cf.root == 3 && cf.max_depth == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
