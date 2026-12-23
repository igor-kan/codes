#include "interface.hpp"

namespace codes_derangement_count_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("derangement_count_d73: problem size must be positive");
    }
}

} // namespace codes_derangement_count_d73
