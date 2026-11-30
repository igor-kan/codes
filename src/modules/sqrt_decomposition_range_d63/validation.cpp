#include "interface.hpp"

namespace codes_sqrt_decomposition_range_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("sqrt_decomposition_range_d63: problem size must be positive");
    }
}

} // namespace codes_sqrt_decomposition_range_d63
