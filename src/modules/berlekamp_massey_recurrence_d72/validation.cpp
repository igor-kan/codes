#include "interface.hpp"

namespace codes_berlekamp_massey_recurrence_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("berlekamp_massey_recurrence_d72: problem size must be positive");
    }
}

} // namespace codes_berlekamp_massey_recurrence_d72
