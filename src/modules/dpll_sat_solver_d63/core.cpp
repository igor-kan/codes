#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dpll_sat_solver_d63 {

static int literal_state(int literal, const std::vector<int>& assignment) {
    const int var = literal > 0 ? literal : -literal;
    const int value = assignment[static_cast<std::size_t>(var - 1)];
    if (value < 0) return -1;
    const int positive = (literal > 0) ? value : (1 - value);
    return positive;
}
static int clause_state(const std::vector<int>& clause,
                        const std::vector<int>& assignment) {
    bool unknown = false;
    for (int literal : clause) {
        const int state = literal_state(literal, assignment);
        if (state == 1) return 1;
        if (state < 0) unknown = true;
    }
    return unknown ? -1 : 0;
}
static bool dpll_search(const std::vector<std::vector<int>>& clauses,
                        std::vector<int>& assignment) {
    while (true) {
        bool changed = false;
        bool all_satisfied = true;
        for (const std::vector<int>& clause : clauses) {
            const int state = clause_state(clause, assignment);
            if (state == 1) continue;
            all_satisfied = false;
            if (state == 0) return false;
            int unassigned = 0;
            int unit_literal = 0;
            for (int literal : clause) {
                if (literal_state(literal, assignment) < 0) {
                    ++unassigned;
                    unit_literal = literal;
                }
            }
            if (unassigned == 1) {
                const int var = unit_literal > 0 ? unit_literal : -unit_literal;
                const int value = unit_literal > 0 ? 1 : 0;
                const int current =
                    assignment[static_cast<std::size_t>(var - 1)];
                if (current >= 0 && current != value) {
                    return false;
                }
                if (current < 0) {
                    assignment[static_cast<std::size_t>(var - 1)] = value;
                    changed = true;
                }
            }
        }
        if (all_satisfied) return true;
        if (!changed) break;
    }
    int chosen = -1;
    for (std::size_t i = 0; i < assignment.size(); ++i) {
        if (assignment[i] < 0) {
            chosen = static_cast<int>(i);
            break;
        }
    }
    if (chosen < 0) return false;
    const std::vector<int> saved = assignment;
    assignment[static_cast<std::size_t>(chosen)] = 1;
    if (dpll_search(clauses, assignment)) return true;
    assignment = saved;
    assignment[static_cast<std::size_t>(chosen)] = 0;
    if (dpll_search(clauses, assignment)) return true;
    assignment = saved;
    return false;
}
bool dpll_satisfies(const std::vector<std::vector<int>>& clauses,
                    const std::vector<int>& assignment) {
    for (const std::vector<int>& clause : clauses) {
        bool satisfied = false;
        for (int literal : clause) {
            const int var = literal > 0 ? literal : -literal;
            if (var < 1 || var > static_cast<int>(assignment.size())) return false;
            const int value = assignment[static_cast<std::size_t>(var - 1)];
            if (value < 0) return false;
            const int state = (literal > 0) ? value : (1 - value);
            if (state == 1) {
                satisfied = true;
                break;
            }
        }
        if (!satisfied) return false;
    }
    return true;
}
SatResult dpll_solve(int variable_count,
                     const std::vector<std::vector<int>>& clauses) {
    if (variable_count < 0) {
        throw std::invalid_argument("dpll_solve: variable count must be non-negative");
    }
    for (const std::vector<int>& clause : clauses) {
        for (int literal : clause) {
            const int var = literal > 0 ? literal : -literal;
            if (var < 1 || var > variable_count) {
                throw std::invalid_argument("dpll_solve: literal outside variable range");
            }
        }
    }
    std::vector<int> assignment(static_cast<std::size_t>(variable_count), -1);
    SatResult result;
    result.satisfiable = dpll_search(clauses, assignment);
    if (result.satisfiable) {
        for (int& value : assignment) {
            if (value < 0) value = 0;
        }
        result.assignment = assignment;
    }
    return result;
}

} // namespace codes_dpll_sat_solver_d63
