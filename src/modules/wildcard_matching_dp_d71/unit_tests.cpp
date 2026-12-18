#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_wildcard_matching_dp_d71;
    validate_problem_size(1);
    assert(!wildcard_match("aa", "a").matched);
assert(wildcard_match("aa", "*").matched);
assert(!wildcard_match("cb", "?a").matched);
assert(wildcard_match("adceb", "*a*b").matched);
assert(!wildcard_match("acdcb", "a*c?b").matched);
assert(wildcard_match("", "").matched);
assert(wildcard_match("", "*").matched);
assert(!wildcard_match("a", "").matched);
assert(wildcard_match("abc", "a?c").matched);
assert(wildcard_match("abc", "a**c").matched);
assert(wildcard_match("abc", "****").matched);
assert(!wildcard_match("abc", "a*d").matched);
assert(wildcard_match("abc", "???").matched);
assert(wildcard_match_reference("adceb", "*a*b"));
assert(!wildcard_match_reference("acdcb", "a*c?b"));
assert(wildcard_match("hello", "h?llo").length == 5U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
