#include "interface.hpp"

namespace codes_next_permutation_lex_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("next_permutation_lex_d68: problem size must be positive");
    }
}

} // namespace codes_next_permutation_lex_d68
