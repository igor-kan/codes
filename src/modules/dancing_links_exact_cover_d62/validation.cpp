#include "interface.hpp"

namespace codes_dancing_links_exact_cover_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("dancing_links_exact_cover_d62: problem size must be positive");
    }
}

} // namespace codes_dancing_links_exact_cover_d62
