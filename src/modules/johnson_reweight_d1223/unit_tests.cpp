#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_johnson_reweight_d1223;
    validate_problem_size(1);
    auto d = johnson_apsp(4, {{0,1,3},{0,2,8},{1,2,-2},{2,3,1},{0,3,10}});
    assert(d[0][2] == 1 && d[0][3] == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
