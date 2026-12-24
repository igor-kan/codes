#include "interface.hpp"

namespace codes_rolling_hash_2d_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("rolling_hash_2d_d1224: problem size must be positive");
    }
}

} // namespace codes_rolling_hash_2d_d1224
