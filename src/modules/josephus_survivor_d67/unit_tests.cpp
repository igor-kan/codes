#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_josephus_survivor_d67;
    validate_problem_size(1);
    assert(josephus_survivor(1, 1).survivor == 0);
assert(josephus_survivor(5, 2).survivor == 2);
assert(josephus_survivor(7, 3).survivor == 3);
assert(josephus_survivor(41, 3).survivor == 30);
assert(josephus_simulate(5, 2).survivor == 2);
assert(josephus_simulate(7, 3).survivor == 3);
assert(josephus_simulate(1, 1).survivor == 0);
assert(josephus_simulate(41, 3).survivor == 30);
bool threw_bad_population = false;
try {
    josephus_survivor(0, 3);
} catch (const std::invalid_argument&) {
    threw_bad_population = true;
}
assert(threw_bad_population);
bool threw_bad_step = false;
try {
    josephus_survivor(5, 0);
} catch (const std::invalid_argument&) {
    threw_bad_step = true;
}
assert(threw_bad_step);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
