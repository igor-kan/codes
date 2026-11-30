#include "interface.hpp"

namespace codes_bsgs_discrete_log_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("bsgs_discrete_log_d63: problem size must be positive");
    }
}

} // namespace codes_bsgs_discrete_log_d63
