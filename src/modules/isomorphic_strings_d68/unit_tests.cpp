#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_isomorphic_strings_d68;
    validate_problem_size(1);
    IsomorphicReport rep = are_isomorphic("egg", "add");
assert(rep.isomorphic && rep.conflicts == 0);
assert(!are_isomorphic("foo", "bar").isomorphic);
assert(!are_isomorphic("ab", "aa").isomorphic);
assert(are_isomorphic("paper", "title").isomorphic);
assert(!are_isomorphic("ab", "abc").isomorphic);
assert(are_isomorphic("", "").isomorphic);
assert(are_isomorphic_bruteforce("egg", "add"));
assert(!are_isomorphic_bruteforce("foo", "bar"));
assert(are_isomorphic("a", "z").isomorphic);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
