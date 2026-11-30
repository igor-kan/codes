#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bsgs_discrete_log_d63;
    validate_problem_size(1);
    assert(mod_pow_i64(2, 10, 1000) == 24);
    assert(mod_pow_i64(5, 0, 97) == 1);
    assert(mod_pow_i64(3, 5, 7) == 5);
    assert((3 * mod_inverse_i64(3, 101)) % 101 == 1);
    assert(mod_inverse_i64(0, 101) == -1);
    for (std::int64_t e = 0; e < 100; ++e) {
        const std::int64_t target = mod_pow_i64(2, e, 101);
        DiscreteLogResult r = baby_step_giant_step(2, target, 101);
        assert(r.found);
        assert(mod_pow_i64(2, r.exponent, 101) == target);
    }
    assert(!baby_step_giant_step(2, 0, 101).found);
    DiscreteLogResult small = baby_step_giant_step(3, 9, 13);
    assert(small.found);
    assert(mod_pow_i64(3, small.exponent, 13) == 9);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
