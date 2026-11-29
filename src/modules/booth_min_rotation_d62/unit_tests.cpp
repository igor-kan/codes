#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_booth_min_rotation_d62;
    validate_problem_size(1);
    assert(min_rotation_offset("baca") == 3);
    assert(min_rotation("baca") == "abac");
    assert(min_rotation("aaaa") == "aaaa");
    assert(min_rotation_offset("aaaa") == 0);
    assert(min_rotation("cba") == "acb");
    assert(min_rotation("") == "");
    assert(rotate_left("abcde", 2) == "cdeab");
    assert(rotate_left("abcde", 7) == "cdeab");
    assert(rotate_left("abcde", -1) == "eabcd");
    verify_module_postcondition(true, "unit ok");
    return 0;
}
