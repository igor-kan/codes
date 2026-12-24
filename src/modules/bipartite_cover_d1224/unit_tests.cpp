#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bipartite_cover_d1224;
    validate_problem_size(1);
    std::vector<BipPair> es = {{0,0},{0,1},{1,1},{2,0},{2,2}};
    auto r = koenig_min_cover(3, 3, es);
    assert(r.match_size == 3 && static_cast<int>(r.left_cover.size() + r.right_cover.size()) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
