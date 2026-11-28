#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_crt_general_d61;
    validate_problem_size(1);
    auto sol = crt_combine({2, 3}, {3, 5});
    assert(sol.exists && sol.residue == 8 && sol.modulus == 15);
    auto sol2 = crt_combine({1, 3}, {4, 6});
    assert(sol2.exists && sol2.residue == 9 && sol2.modulus == 12);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
