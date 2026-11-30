#include "interface.hpp"

namespace codes_dpll_sat_solver_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("dpll_sat_solver_d63: problem size must be positive");
    }
}

} // namespace codes_dpll_sat_solver_d63
