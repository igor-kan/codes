#include "interface.hpp"

namespace codes_dsu_rollback_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("dsu_rollback_d62: problem size must be positive");
    }
}

} // namespace codes_dsu_rollback_d62
