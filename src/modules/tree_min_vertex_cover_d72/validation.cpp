#include "interface.hpp"

namespace codes_tree_min_vertex_cover_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("tree_min_vertex_cover_d72: problem size must be positive");
    }
}

} // namespace codes_tree_min_vertex_cover_d72
