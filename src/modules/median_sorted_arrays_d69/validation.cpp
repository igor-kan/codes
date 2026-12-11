#include "interface.hpp"

namespace codes_median_sorted_arrays_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("median_sorted_arrays_d69: problem size must be positive");
    }
}

} // namespace codes_median_sorted_arrays_d69
