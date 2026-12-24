#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stoer_wagner_cut_d1224;
    validate_problem_size(1);
    std::vector<WEdgeSw> es = {{0,1,2},{0,4,3},{1,2,3},{1,4,2},{1,5,2},{2,3,4},{2,6,2},{3,6,2},{3,7,2},{4,5,3},{5,6,1},{6,7,3}};
    assert(stoer_wagner_min_cut(8, es) == 4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
