#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_jump_game_reach_d70;
    validate_problem_size(1);
    assert(can_jump_greedy({2, 3, 1, 1, 4}).reachable);
assert(!can_jump_greedy({3, 2, 1, 0, 4}).reachable);
assert(!can_jump_greedy({}).reachable);
assert(can_jump_greedy({0}).reachable);
assert(!can_jump_greedy({0, 1}).reachable);
assert(can_jump_greedy({2, 0, 0}).reachable);
assert(!can_jump_greedy({1, 0, 1}).reachable);
assert(can_jump_bruteforce({2, 3, 1, 1, 4}));
assert(!can_jump_bruteforce({3, 2, 1, 0, 4}));
assert(!can_jump_bruteforce({}));
assert(can_jump_greedy({4, 0, 0, 0, 0}).reach == 4U);
assert(can_jump_greedy({1, 1, 1, 1}).reach == 3U);
assert(can_jump_greedy({0, 0}).reach == 0U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
