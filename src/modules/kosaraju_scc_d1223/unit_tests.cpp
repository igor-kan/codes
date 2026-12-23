#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kosaraju_scc_d1223;
    validate_problem_size(1);
    auto r = kosaraju_scc(5, {{0,1},{1,2},{2,0},{1,3},{3,4},{4,3}});
    assert(r.count == 2);
    assert(r.comp[0] == r.comp[1] && r.comp[1] == r.comp[2]);
    assert(r.comp[3] == r.comp[4] && r.comp[0] != r.comp[3]);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
