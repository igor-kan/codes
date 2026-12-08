#include "interface.hpp"

namespace codes_grid_connected_components_d67 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("grid_connected_components_d67: problem size must be positive");
    }
}

} // namespace codes_grid_connected_components_d67
