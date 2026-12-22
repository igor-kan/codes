#include "interface.hpp"

namespace codes_base_neg2_conversion_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("base_neg2_conversion_d72: problem size must be positive");
    }
}

} // namespace codes_base_neg2_conversion_d72
