#include "interface.hpp"

namespace codes_lis_reconstruct_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("lis_reconstruct_d1224: problem size must be positive");
    }
}

} // namespace codes_lis_reconstruct_d1224
