#include "interface.hpp"

namespace codes_extended_euclid_bezout_d67 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("extended_euclid_bezout_d67: problem size must be positive");
    }
}

} // namespace codes_extended_euclid_bezout_d67
