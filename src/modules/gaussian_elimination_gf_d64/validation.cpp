#include "interface.hpp"

namespace codes_gaussian_elimination_gf_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("gaussian_elimination_gf_d64: problem size must be positive");
    }
}

} // namespace codes_gaussian_elimination_gf_d64
