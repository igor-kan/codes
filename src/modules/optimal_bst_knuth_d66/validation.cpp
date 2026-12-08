#include "interface.hpp"

namespace codes_optimal_bst_knuth_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("optimal_bst_knuth_d66: problem size must be positive");
    }
}

} // namespace codes_optimal_bst_knuth_d66
