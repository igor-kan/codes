#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_common_prefix_d68;
    validate_problem_size(1);
    std::vector<std::string> words = {"flower", "flow", "flight"};
assert(longest_common_prefix(words) == "fl");
assert(longest_common_prefix_length(words) == 2);
std::vector<std::string> none = {"dog", "racecar", "car"};
assert(longest_common_prefix(none).empty());
assert(longest_common_prefix_length(none) == 0);
std::vector<std::string> single = {"alone"};
assert(longest_common_prefix(single) == "alone");
assert(longest_common_prefix_length(single) == 5);
assert(longest_common_prefix({}).empty());
assert(longest_common_prefix_length({}) == 0);
std::vector<std::string> same = {"abc", "abc", "abc"};
assert(longest_common_prefix(same) == "abc");
    verify_module_postcondition(true, "unit ok");
    return 0;
}
