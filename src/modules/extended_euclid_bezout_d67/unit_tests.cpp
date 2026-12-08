#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_extended_euclid_bezout_d67;
    validate_problem_size(1);
    BezoutIdentity identity = extended_euclid(240, 46);
assert(identity.gcd == 2);
assert(240 * identity.coefficient_a + 46 * identity.coefficient_b == identity.gcd);
assert(euclid_gcd(240, 46) == 2);
BezoutIdentity coprime = extended_euclid(35, 15);
assert(coprime.gcd == 5);
assert(35 * coprime.coefficient_a + 15 * coprime.coefficient_b == 5);
assert(extended_euclid(0, 0).gcd == 0);
assert(extended_euclid(0, 7).gcd == 7);
assert(extended_euclid(13, 0).gcd == 13);
BezoutIdentity negative = extended_euclid(-12, 8);
assert(negative.gcd == 4);
assert(-12 * negative.coefficient_a + 8 * negative.coefficient_b == 4);
assert(euclid_gcd(-12, -8) == 4);
assert(euclid_gcd(0, 0) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
