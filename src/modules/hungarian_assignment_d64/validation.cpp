#include "interface.hpp"

namespace codes_hungarian_assignment_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("hungarian_assignment_d64: problem size must be positive");
    }
}

} // namespace codes_hungarian_assignment_d64
