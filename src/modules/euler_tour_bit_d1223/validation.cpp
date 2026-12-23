#include "interface.hpp"

namespace codes_euler_tour_bit_d1223 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("euler_tour_bit_d1223: problem size must be positive");
    }
}

} // namespace codes_euler_tour_bit_d1223
