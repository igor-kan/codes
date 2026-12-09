#include "interface.hpp"

namespace codes_longest_common_prefix_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("longest_common_prefix_d68: problem size must be positive");
    }
}

} // namespace codes_longest_common_prefix_d68
