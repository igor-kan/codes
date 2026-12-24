#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hld_path_max_d1224;
    validate_problem_size(1);
    HldPathMax hld(6, {{0,1},{0,2},{1,3},{1,4},{2,5}});
    hld.set_val(0, 3); hld.set_val(1, 7); hld.set_val(2, 5);
    hld.set_val(3, 11); hld.set_val(4, 2); hld.set_val(5, 9);
    assert(hld.query_path_max(4, 5) == 9 && hld.query_path_max(3, 4) == 11);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
