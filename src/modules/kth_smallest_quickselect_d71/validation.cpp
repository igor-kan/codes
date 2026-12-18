#include "interface.hpp"

namespace codes_kth_smallest_quickselect_d71 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("kth_smallest_quickselect_d71: problem size must be positive");
    }
}

} // namespace codes_kth_smallest_quickselect_d71
