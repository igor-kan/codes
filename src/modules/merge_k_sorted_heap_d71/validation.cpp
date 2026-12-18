#include "interface.hpp"

namespace codes_merge_k_sorted_heap_d71 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("merge_k_sorted_heap_d71: problem size must be positive");
    }
}

} // namespace codes_merge_k_sorted_heap_d71
