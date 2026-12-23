#include "interface.hpp"

namespace codes_insert_interval_merge_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("insert_interval_merge_d73: problem size must be positive");
    }
}

} // namespace codes_insert_interval_merge_d73
