#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_next_permutation_lex_d68;
    validate_problem_size(1);
    std::vector<int> seq = {1, 2, 3};
PermutationStep step = next_permutation_lex(seq);
assert(step.advanced);
assert(step.pivot == 1);
assert(seq[0] == 1 && seq[1] == 3 && seq[2] == 2);
std::vector<int> descending = {3, 2, 1};
PermutationStep wrap = next_permutation_lex(descending);
assert(!wrap.advanced);
assert(descending[0] == 1 && descending[1] == 2 && descending[2] == 3);
std::vector<int> single = {7};
assert(!next_permutation_lex(single).advanced);
std::vector<int> empty;
assert(!next_permutation_lex(empty).advanced);
std::vector<int> mine = {1, 1, 2};
std::vector<int> theirs = {1, 1, 2};
next_permutation_lex(mine);
next_permutation_reference(theirs);
assert(mine == theirs);
assert(mine[0] == 1 && mine[1] == 2 && mine[2] == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
