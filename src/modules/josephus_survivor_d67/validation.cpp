#include "interface.hpp"

namespace codes_josephus_survivor_d67 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("josephus_survivor_d67: problem size must be positive");
    }
}

} // namespace codes_josephus_survivor_d67
