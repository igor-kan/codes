#include "interface.hpp"

namespace codes_counting_sort_stable_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("counting_sort_stable_d69: problem size must be positive");
    }
}

} // namespace codes_counting_sort_stable_d69
