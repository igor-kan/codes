#include "interface.hpp"

namespace codes_piece_table_text_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("piece_table_text_d65: problem size must be positive");
    }
}

} // namespace codes_piece_table_text_d65
