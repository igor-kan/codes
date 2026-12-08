#include "interface.hpp"

namespace codes_nqueens_bitmask_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("nqueens_bitmask_d66: problem size must be positive");
    }
}

} // namespace codes_nqueens_bitmask_d66
