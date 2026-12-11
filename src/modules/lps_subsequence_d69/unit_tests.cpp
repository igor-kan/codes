#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lps_subsequence_d69;
    validate_problem_size(1);
    assert(longest_palindromic_subsequence("").length == 0);
assert(longest_palindromic_subsequence("a").length == 1);
assert(longest_palindromic_subsequence("bbbab").length == 4);
assert(longest_palindromic_subsequence("cbbd").length == 2);
assert(longest_palindromic_subsequence("racecar").length == 7);
assert(longest_palindromic_subsequence("abcde").length == 1);
assert(longest_palindromic_subsequence("aaaa").length == 4);
assert(longest_palindromic_subsequence("abcba").length == 5);
assert(lps_via_reverse_lcs("bbbab") == 4);
assert(lps_via_reverse_lcs("cbbd") == 2);
assert(lps_via_reverse_lcs("racecar") == 7);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
