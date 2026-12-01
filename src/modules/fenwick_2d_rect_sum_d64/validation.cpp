#include "interface.hpp"

namespace codes_fenwick_2d_rect_sum_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("fenwick_2d_rect_sum_d64: problem size must be positive");
    }
}

} // namespace codes_fenwick_2d_rect_sum_d64
