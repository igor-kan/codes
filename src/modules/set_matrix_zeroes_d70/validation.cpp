#include "interface.hpp"

namespace codes_set_matrix_zeroes_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("set_matrix_zeroes_d70: problem size must be positive");
    }
}

} // namespace codes_set_matrix_zeroes_d70
