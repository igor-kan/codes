#include "interface.hpp"

namespace codes_hirschberg_lcs_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("hirschberg_lcs_d66: problem size must be positive");
    }
}

} // namespace codes_hirschberg_lcs_d66
