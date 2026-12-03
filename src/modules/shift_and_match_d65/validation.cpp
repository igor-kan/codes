#include "interface.hpp"

namespace codes_shift_and_match_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("shift_and_match_d65: problem size must be positive");
    }
}

} // namespace codes_shift_and_match_d65
