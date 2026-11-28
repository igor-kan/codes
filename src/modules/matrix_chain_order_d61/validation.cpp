#include "interface.hpp"

namespace codes_matrix_chain_order_d61 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("matrix_chain_order_d61: problem size must be positive");
    }
}

} // namespace codes_matrix_chain_order_d61
