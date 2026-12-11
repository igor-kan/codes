#include "interface.hpp"

namespace codes_min_meeting_rooms_d69 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("min_meeting_rooms_d69: problem size must be positive");
    }
}

} // namespace codes_min_meeting_rooms_d69
