#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_palindromic_substring_count_d67;
    validate_problem_size(1);
    PalindromeStats single = count_palindromic_substrings("a");
assert(single.count == 1 && single.longest_length == 1);
PalindromeStats triple = count_palindromic_substrings("aaa");
assert(triple.count == 6 && triple.longest_length == 3);
PalindromeStats mirror = count_palindromic_substrings("abba");
assert(mirror.count == 6 && mirror.longest_length == 4);
assert(count_palindromic_substrings("").count == 0);
assert(count_palindromic_substrings("abc").count == 3);
assert(count_palindromic_bruteforce("abba") == 6);
assert(count_palindromic_bruteforce("abc") == 3);
assert(count_palindromic_substrings("racecar").longest_length == 7);
assert(count_palindromic_substrings("racecar").count ==
       count_palindromic_bruteforce("racecar"));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
