#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gray_code_reflected_d67;
    validate_problem_size(1);
    GrayCodeResult two = gray_code_sequence(2);
assert(two.codes.size() == 4);
assert(two.codes[0] == 0 && two.codes[1] == 1);
assert(two.codes[2] == 3 && two.codes[3] == 2);
GrayCodeResult three = gray_code_sequence(3);
assert(three.codes.size() == 8);
assert(three.codes.front() == 0 && three.codes.back() == 4);
for (std::size_t i = 1; i < three.codes.size(); ++i) {
    assert(gray_code_adjacent_differ_by_one(three.codes[i - 1], three.codes[i]));
}
assert(gray_code_adjacent_differ_by_one(0, 1));
assert(!gray_code_adjacent_differ_by_one(3, 5));
assert(!gray_code_adjacent_differ_by_one(7, 7));
GrayCodeResult zero = gray_code_sequence(0);
assert(zero.codes.size() == 1 && zero.codes[0] == 0);
bool threw_bad_bits = false;
try {
    gray_code_sequence(25);
} catch (const std::invalid_argument&) {
    threw_bad_bits = true;
}
assert(threw_bad_bits);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
