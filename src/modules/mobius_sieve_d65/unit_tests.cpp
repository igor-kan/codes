#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_mobius_sieve_d65;
    validate_problem_size(1);
    MobiusTable small = build_mobius_table(10);
assert(small.mu.size() == 11);
assert(small.mu[0] == 0 && small.mu[1] == 1);
assert(small.mu[2] == -1 && small.mu[6] == 1 && small.mu[10] == 1);
assert(build_mobius_table(12).mu[12] == 0);
assert(build_mobius_table(30).mu[30] == -1);
assert(mertens_sum(small, 10) == -1);
assert(mertens_sum(small, 0) == 0);
assert(mertens_sum(small, 100) == -1);
MobiusTable empty = build_mobius_table(0);
assert(empty.mu.size() == 1 && empty.mu[0] == 0);
assert(mertens_sum(empty, 5) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
