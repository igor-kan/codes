#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_lifting_lca_d64;
    validate_problem_size(1);
    std::vector<int> parent = {-1, 0, 0, 1, 1, 2, 3};
LcaOracle oracle = build_lca_oracle(parent);
assert(oracle.n == 7);
assert(lca_query(oracle, 3, 4) == 1);
assert(lca_query(oracle, 3, 5) == 0);
assert(lca_query(oracle, 6, 5) == 0);
assert(lca_query(oracle, 3, 6) == 3);
assert(lca_query(oracle, 4, 4) == 4);
assert(kth_ancestor(oracle, 6, 3) == 0);
assert(kth_ancestor(oracle, 6, 2) == 1);
assert(kth_ancestor(oracle, 5, 1) == 2);
assert(kth_ancestor(oracle, 5, 0) == 5);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
