#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_cartesian_min_tree_d1223;
    validate_problem_size(1);
    std::vector<std::int64_t> a = {3, 2, 6, 1, 9, 5};
    auto tr = build_cartesian_min(a);
    assert(tr.root == 3);
    assert(tr.nodes[3].left == 1 && tr.nodes[3].right == 5);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
