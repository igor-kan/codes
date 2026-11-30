#include "interface.hpp"

namespace codes_continued_fraction_convergents_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("continued_fraction_convergents_d63: problem size must be positive");
    }
}

} // namespace codes_continued_fraction_convergents_d63
