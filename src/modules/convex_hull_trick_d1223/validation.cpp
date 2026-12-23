#include "interface.hpp"

namespace codes_convex_hull_trick_d1223 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("convex_hull_trick_d1223: problem size must be positive");
    }
}

} // namespace codes_convex_hull_trick_d1223
