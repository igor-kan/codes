#include "interface.hpp"

namespace codes_gray_code_reflected_d67 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("gray_code_reflected_d67: problem size must be positive");
    }
}

} // namespace codes_gray_code_reflected_d67
