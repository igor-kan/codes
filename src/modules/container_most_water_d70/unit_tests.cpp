#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_container_most_water_d70;
    validate_problem_size(1);
    ContainerReport classic = max_water_container({1, 8, 6, 2, 5, 4, 8, 3, 7});
assert(classic.area == 49);
assert(classic.left < classic.right);
assert(max_water_bruteforce({1, 8, 6, 2, 5, 4, 8, 3, 7}) == 49);
assert(max_water_container({1, 1}).area == 1);
assert(max_water_container({}).area == 0);
assert(max_water_container({4}).area == 0);
assert(max_water_container({1, 2, 1}).area == 2);
assert(max_water_container({2, 3, 4, 5}).area == 6);
assert(max_water_container({5, 4, 3, 2, 1}).area == 6);
assert(max_water_bruteforce({2, 3, 4, 5}) == 6);
assert(max_water_container({0, 0, 0}).area == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
