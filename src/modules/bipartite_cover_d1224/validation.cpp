#include "interface.hpp"

namespace codes_bipartite_cover_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("bipartite_cover_d1224: problem size must be positive");
    }
}

} // namespace codes_bipartite_cover_d1224
