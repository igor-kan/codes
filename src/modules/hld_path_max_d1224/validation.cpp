#include "interface.hpp"

namespace codes_hld_path_max_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("hld_path_max_d1224: problem size must be positive");
    }
}

} // namespace codes_hld_path_max_d1224
