#include "interface.hpp"

namespace codes_jump_game_reach_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("jump_game_reach_d70: problem size must be positive");
    }
}

} // namespace codes_jump_game_reach_d70
