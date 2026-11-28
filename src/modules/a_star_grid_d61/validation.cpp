#include "interface.hpp"

namespace codes_a_star_grid_d61 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("a_star_grid_d61: problem size must be positive");
    }
}

} // namespace codes_a_star_grid_d61
