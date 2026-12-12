#include "interface.hpp"

namespace codes_container_most_water_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("container_most_water_d70: problem size must be positive");
    }
}

} // namespace codes_container_most_water_d70
