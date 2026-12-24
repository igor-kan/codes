#include "interface.hpp"

namespace codes_stoer_wagner_cut_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("stoer_wagner_cut_d1224: problem size must be positive");
    }
}

} // namespace codes_stoer_wagner_cut_d1224
