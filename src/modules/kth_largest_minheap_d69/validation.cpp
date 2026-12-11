#include "interface.hpp"

namespace codes_kth_largest_minheap_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("kth_largest_minheap_d69: problem size must be positive");
    }
}

} // namespace codes_kth_largest_minheap_d69
