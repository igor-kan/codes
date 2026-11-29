#include "interface.hpp"

namespace codes_kasai_lcp_array_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("kasai_lcp_array_d62: problem size must be positive");
    }
}

} // namespace codes_kasai_lcp_array_d62
