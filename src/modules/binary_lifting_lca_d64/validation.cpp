#include "interface.hpp"

namespace codes_binary_lifting_lca_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("binary_lifting_lca_d64: problem size must be positive");
    }
}

} // namespace codes_binary_lifting_lca_d64
