#include "interface.hpp"

namespace codes_trapping_rain_water_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("trapping_rain_water_d68: problem size must be positive");
    }
}

} // namespace codes_trapping_rain_water_d68
