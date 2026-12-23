#include "interface.hpp"

namespace codes_max_points_on_line_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("max_points_on_line_d73: problem size must be positive");
    }
}

} // namespace codes_max_points_on_line_d73
