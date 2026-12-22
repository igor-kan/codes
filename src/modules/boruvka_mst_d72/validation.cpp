#include "interface.hpp"

namespace codes_boruvka_mst_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("boruvka_mst_d72: problem size must be positive");
    }
}

} // namespace codes_boruvka_mst_d72
