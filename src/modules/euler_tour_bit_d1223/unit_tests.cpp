#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_euler_tour_bit_d1223;
    validate_problem_size(1);
    SubtreeFenwick sf(5, {{0,1},{0,2},{1,3},{1,4}});
    sf.add_node(0, 1); sf.add_node(1, 2); sf.add_node(3, 5); sf.add_node(4, 3); sf.add_node(2, 4);
    assert(sf.subtree_sum(1) == 10 && sf.subtree_sum(0) == 15);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
