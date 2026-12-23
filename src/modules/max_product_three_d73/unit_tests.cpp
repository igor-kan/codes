#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_product_three_d73;
    validate_problem_size(1);
    MaxProductReport r1 = max_product_of_three({1, 2, 3, 4});
assert(r1.valid && r1.product == 24LL && r1.count == 4U);
assert(max_product_of_three_bruteforce({1, 2, 3, 4}) == 24LL);
MaxProductReport r2 = max_product_of_three({-10, -10, 1, 2, 3});
assert(r2.valid && r2.product == 300LL);
assert(max_product_of_three({-5, -4, -3, -2}).product == -24LL);
MaxProductReport three = max_product_of_three({-2, 0, 5});
assert(three.valid && three.product == 0LL);
assert(!max_product_of_three({1, 2}).valid);
assert(max_product_of_three_bruteforce({1, 2}) == std::numeric_limits<long long>::min());
assert(max_product_of_three({7, 7, 7}).product == 343LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
