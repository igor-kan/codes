#include "interface.hpp"

namespace codes_skew_heap_meld_d61 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("skew_heap_meld_d61: problem size must be positive");
    }
}

} // namespace codes_skew_heap_meld_d61
