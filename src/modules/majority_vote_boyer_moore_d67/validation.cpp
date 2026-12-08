#include "interface.hpp"

namespace codes_majority_vote_boyer_moore_d67 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("majority_vote_boyer_moore_d67: problem size must be positive");
    }
}

} // namespace codes_majority_vote_boyer_moore_d67
