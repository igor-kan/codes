#include "interface.hpp"

namespace codes_booth_min_rotation_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("booth_min_rotation_d62: problem size must be positive");
    }
}

} // namespace codes_booth_min_rotation_d62
