#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_chain_order_d61;
    validate_problem_size(1);
    MatrixChain mc({10, 30, 5, 60});
    assert(mc.matrix_count() == 3);
    assert(mc.min_cost() == 4500);
    assert(mc.split_at(1, 3) == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
