#include "interface.hpp"

namespace codes_color_dfs_cycle_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("color_dfs_cycle_d69: problem size must be positive");
    }
}

} // namespace codes_color_dfs_cycle_d69
