#include "interface.hpp"

namespace codes_min_scalar_product_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("min_scalar_product_d73: problem size must be positive");
    }
}

} // namespace codes_min_scalar_product_d73
