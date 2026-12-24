#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_knapsack_bounded_d1224;
    validate_problem_size(1);
    assert(bounded_knapsack(10, {{3, 4, 2}, {4, 5, 3}, {2, 3, 2}}) == 14);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
