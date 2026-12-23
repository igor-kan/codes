#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_scalar_product_d73;
    validate_problem_size(1);
    ScalarProductReport r = minimum_scalar_product({1, 2, 3, 4}, {5, 6, 7, 8});
assert(r.valid && r.size == 4U && r.dot == 60LL);
assert(minimum_scalar_product_bruteforce({1, 2, 3, 4}, {5, 6, 7, 8}) == 60LL);
assert(minimum_scalar_product({1, 2}, {3, 4}).dot == 10LL);
assert(minimum_scalar_product({-2, 3, 1}, {4, -1, 2}).dot == -9LL);
assert(minimum_scalar_product_bruteforce({-2, 3, 1}, {4, -1, 2}) == -9LL);
assert(minimum_scalar_product({5}, {7}).dot == 35LL);
assert(!minimum_scalar_product({1, 2}, {3}).valid);
assert(!minimum_scalar_product({}, {}).valid);
assert(minimum_scalar_product_bruteforce({1, 2}, {3}) == std::numeric_limits<long long>::min());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
