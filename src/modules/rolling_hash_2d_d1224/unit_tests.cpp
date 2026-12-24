#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rolling_hash_2d_d1224;
    validate_problem_size(1);
    std::vector<std::vector<int>> g = {{1,2,1,2},{3,4,3,4},{1,2,0,0}};
    std::vector<std::vector<int>> p = {{1,2},{3,4}};
    assert(count_matching_tiles(g, p) == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
