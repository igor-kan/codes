#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_derangement_count_d73;
    validate_problem_size(1);
    DerangementReport d0 = count_derangements(0);
assert(d0.valid && d0.count == 1LL && d0.n == 0);
DerangementReport d1 = count_derangements(1);
assert(d1.valid && d1.count == 0LL);
assert(count_derangements(4).count == 9LL);
assert(count_derangements(5).count == 44LL);
assert(count_derangements(6).count == 265LL);
assert(count_derangements(7).count == 1854LL);
assert(count_derangements_inclusion_exclusion(0) == 1LL);
assert(count_derangements_inclusion_exclusion(1) == 0LL);
assert(count_derangements_inclusion_exclusion(4) == 9LL);
assert(count_derangements_inclusion_exclusion(6) == 265LL);
assert(!count_derangements(-3).valid);
assert(count_derangements_inclusion_exclusion(-1) == -1LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
