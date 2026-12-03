#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_shift_and_match_d65;
    validate_problem_size(1);
    const ShiftAndPattern aba = build_shift_and("aba");
std::vector<int> found = shift_and_search(aba, "abababa");
assert((found == std::vector<int>{0, 2, 4}));
assert(shift_and_count("aba", "abababa") == 3);
assert(shift_and_count("zzz", "abababa") == 0);
assert(shift_and_count("a", "aaaa") == 4);
assert(shift_and_count("aa", "aaaa") == 3);
assert(shift_and_count("abc", "abc") == 1);
assert(shift_and_search(build_shift_and("a"), "").empty());
std::string wide(64, 'q');
const ShiftAndPattern long_pattern = build_shift_and(wide);
assert(shift_and_search(long_pattern, wide).size() == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
