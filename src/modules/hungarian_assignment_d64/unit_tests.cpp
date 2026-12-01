#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hungarian_assignment_d64;
    validate_problem_size(1);
    std::vector<std::vector<std::int64_t>> cost = {
    {9, 2, 7, 8},
    {6, 4, 3, 7},
    {5, 8, 1, 8},
    {7, 6, 9, 4}};
AssignmentResult solved = hungarian_solve(cost);
std::vector<char> seen(4, 0);
for (int col : solved.assignment) {
    assert(col >= 0 && col < 4);
    assert(seen[static_cast<std::size_t>(col)] == 0);
    seen[static_cast<std::size_t>(col)] = 1;
}
std::int64_t recomputed = 0;
for (int row = 0; row < 4; ++row) {
    recomputed += cost[static_cast<std::size_t>(row)]
                       [static_cast<std::size_t>(solved.assignment[static_cast<std::size_t>(row)])];
}
assert(recomputed == solved.cost);
assert(hungarian_solve(std::vector<std::vector<std::int64_t>>{}).cost == 0);
std::vector<std::vector<std::int64_t>> single = {{5}};
AssignmentResult one = hungarian_solve(single);
assert(one.cost == 5 && one.assignment.size() == 1 && one.assignment[0] == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
