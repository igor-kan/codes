#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_berlekamp_massey_recurrence_d72;
    validate_problem_size(1);
    const std::int64_t MOD = 1000000007LL;
RecurrenceReport fib = berlekamp_massey({0, 1, 1, 2, 3, 5, 8, 13, 21, 34}, MOD);
assert(fib.valid && fib.order == 2);
assert(verify_recurrence({0, 1, 1, 2, 3, 5, 8, 13, 21, 34}, fib.coefficients, MOD));
RecurrenceReport linear = berlekamp_massey({1, 3, 5, 7, 9, 11, 13}, MOD);
assert(linear.valid && linear.order == 2);
assert(verify_recurrence({1, 3, 5, 7, 9, 11, 13}, linear.coefficients, MOD));
RecurrenceReport geometric = berlekamp_massey({1, 2, 4, 8, 16, 32}, MOD);
assert(geometric.valid && geometric.order == 1);
assert(verify_recurrence({1, 2, 4, 8, 16, 32}, geometric.coefficients, MOD));
RecurrenceReport zeros = berlekamp_massey({0, 0, 0, 0}, MOD);
assert(zeros.valid && zeros.order == 0 && zeros.coefficients.empty());
assert(verify_recurrence({0, 0, 0}, {}, MOD));
assert(!verify_recurrence({1, 0}, {}, MOD));
assert(!berlekamp_massey({1, 2, 3}, 1).valid);
assert(!verify_recurrence({1, 2}, {1}, 1));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
