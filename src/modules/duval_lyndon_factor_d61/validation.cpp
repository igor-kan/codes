#include "interface.hpp"

namespace codes_duval_lyndon_factor_d61 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("duval_lyndon_factor_d61: problem size must be positive");
    }
}

} // namespace codes_duval_lyndon_factor_d61
