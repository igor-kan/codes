#include "interface.hpp"

namespace codes_lps_subsequence_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("lps_subsequence_d69: problem size must be positive");
    }
}

} // namespace codes_lps_subsequence_d69
