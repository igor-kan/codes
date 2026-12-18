#include "interface.hpp"

namespace codes_gas_station_circuit_d71 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("gas_station_circuit_d71: problem size must be positive");
    }
}

} // namespace codes_gas_station_circuit_d71
