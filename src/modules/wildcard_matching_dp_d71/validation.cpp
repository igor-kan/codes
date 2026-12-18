#include "interface.hpp"

namespace codes_wildcard_matching_dp_d71 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("wildcard_matching_dp_d71: problem size must be positive");
    }
}

} // namespace codes_wildcard_matching_dp_d71
