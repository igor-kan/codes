#include "interface.hpp"

namespace codes_tree_isomorphism_ahu_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("tree_isomorphism_ahu_d65: problem size must be positive");
    }
}

} // namespace codes_tree_isomorphism_ahu_d65
