#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gaussian_elimination_gf_d64;
    validate_problem_size(1);
    const std::int64_t mod = 1000000007;
std::vector<std::vector<std::int64_t>> a = {{2, 1}, {1, 3}};
std::vector<std::int64_t> b = {5, 10};
LinearSolution solved = solve_linear_mod(a, b, mod);
assert(solved.consistent);
assert(solved.rank == 2);
assert(solved.solution.size() == 2);
assert(mod_normalize(2 * solved.solution[0] + solved.solution[1], mod) == 5);
assert(mod_normalize(solved.solution[0] + 3 * solved.solution[1], mod) == 10);
std::vector<std::vector<std::int64_t>> singular = {{1, 2}, {2, 4}};
std::vector<std::int64_t> rhs = {3, 6};
LinearSolution dep = solve_linear_mod(singular, rhs, mod);
assert(dep.consistent && dep.rank == 1);
std::vector<std::int64_t> inconsistent_rhs = {3, 7};
LinearSolution bad = solve_linear_mod(singular, inconsistent_rhs, mod);
assert(!bad.consistent);
assert(solve_linear_mod({}, {}, mod).consistent);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
