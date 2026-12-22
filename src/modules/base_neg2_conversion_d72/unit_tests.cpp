#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_base_neg2_conversion_d72;
    validate_problem_size(1);
    assert(to_base_neg2(0).digits == "0");
assert(to_base_neg2(1).digits == "1");
assert(to_base_neg2(2).digits == "110");
assert(to_base_neg2(7).digits == "11011");
assert(to_base_neg2(-1).digits == "11");
assert(to_base_neg2(-2).digits == "10");
assert(to_base_neg2(3).digits == "111");
assert(to_base_neg2(-3).digits == "1101");
ParsedNegBase parsed = from_base_neg2("11011");
assert(parsed.valid && parsed.value == 7);
ParsedNegBase neg = from_base_neg2("11");
assert(neg.valid && neg.value == -1);
ParsedNegBase zero = from_base_neg2("0");
assert(zero.valid && zero.value == 0);
assert(!from_base_neg2("").valid);
assert(!from_base_neg2("102").valid);
assert(!from_base_neg2("abc").valid);
ParsedNegBase round = from_base_neg2(to_base_neg2(-123456).digits);
assert(round.valid && round.value == -123456);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
