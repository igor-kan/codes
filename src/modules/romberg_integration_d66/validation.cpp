#include "interface.hpp"

namespace codes_romberg_integration_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("romberg_integration_d66: problem size must be positive");
    }
}

} // namespace codes_romberg_integration_d66
