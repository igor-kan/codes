#include "interface.hpp"

namespace codes_kahn_topo_order_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("kahn_topo_order_d64: problem size must be positive");
    }
}

} // namespace codes_kahn_topo_order_d64
