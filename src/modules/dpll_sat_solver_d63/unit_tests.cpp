#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dpll_sat_solver_d63;
    validate_problem_size(1);
    SatResult triv = dpll_solve(1, std::vector<std::vector<int>>{{1}});
    assert(triv.satisfiable);
    assert(dpll_satisfies({{1}}, triv.assignment));
    assert(!dpll_solve(1, std::vector<std::vector<int>>{{1}, {-1}}).satisfiable);
    assert(!dpll_solve(2, std::vector<std::vector<int>>{{}}).satisfiable);
    std::vector<std::vector<int>> pair = {{1, 2}, {-1, 2}, {1, -2}};
    SatResult pair_res = dpll_solve(2, pair);
    assert(pair_res.satisfiable);
    assert(dpll_satisfies(pair, pair_res.assignment));
    assert(dpll_solve(0, std::vector<std::vector<int>>{}).satisfiable);
    SatResult free_result = dpll_solve(3, std::vector<std::vector<int>>{});
    assert(free_result.satisfiable);
    assert(free_result.assignment.size() == 3);
    std::vector<std::vector<int>> contradiction;
    for (int mask = 0; mask < 8; ++mask) {
        std::vector<int> clause;
        for (int bit = 0; bit < 3; ++bit) {
            const int var = bit + 1;
            clause.push_back(((mask >> bit) & 1) != 0 ? -var : var);
        }
        contradiction.push_back(clause);
    }
    assert(!dpll_solve(3, contradiction).satisfiable);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
