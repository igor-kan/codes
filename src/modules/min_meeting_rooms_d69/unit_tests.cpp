#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_meeting_rooms_d69;
    validate_problem_size(1);
    MeetingLoad load = min_meeting_rooms({0, 5, 15}, {30, 10, 20});
assert(load.rooms == 2);
assert(min_meeting_rooms_bruteforce({0, 5, 15}, {30, 10, 20}) == 2);
assert(min_meeting_rooms({}, {}).rooms == 0);
assert(min_meeting_rooms({1, 2, 3}, {2, 3, 4}).rooms == 1);
assert(min_meeting_rooms({0, 0, 0}, {10, 10, 10}).rooms == 3);
assert(min_meeting_rooms({0}, {1}).rooms == 1);
assert(min_meeting_rooms({0, 1}, {5}).rooms == 0);
assert(min_meeting_rooms({4, 4}, {8, 9}).rooms == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
