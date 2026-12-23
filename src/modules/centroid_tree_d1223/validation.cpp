#include "interface.hpp"

namespace codes_centroid_tree_d1223 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("centroid_tree_d1223: problem size must be positive");
    }
}

} // namespace codes_centroid_tree_d1223
