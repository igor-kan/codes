#include "interface.hpp"

namespace codes_aho_corasick_multi_match_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("aho_corasick_multi_match_d64: problem size must be positive");
    }
}

} // namespace codes_aho_corasick_multi_match_d64
