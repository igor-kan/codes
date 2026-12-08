#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hirschberg_lcs_d66;
    validate_problem_size(1);
    LcsResult exact = hirschberg_lcs("AGGTAB", "GXTXAYB");
assert(exact.length == 4);
assert(exact.sequence == "GTAB");
assert(lcs_dp_length("AGGTAB", "GXTXAYB") == 4);
assert(hirschberg_lcs("", "abc").length == 0);
assert(hirschberg_lcs("abc", "").length == 0);
assert(hirschberg_lcs("abc", "abc").sequence == "abc");
assert(hirschberg_lcs("abc", "xyz").length == 0);
assert(hirschberg_lcs("aaaa", "aa").length == 2);
assert(lcs_dp_length("aaaa", "aa") == 2);
assert(lcs_dp_length("", "") == 0);
assert(hirschberg_lcs("interchange", "international").length == lcs_dp_length("interchange", "international"));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
