#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_digit_dp_count_d65;
    validate_problem_size(1);
    assert(count_no_adjacent_equal(0) == 1);
assert(count_no_adjacent_equal(9) == 10);
assert(count_no_adjacent_equal(10) == 11);
assert(count_no_adjacent_equal(11) == 11);
assert(count_no_adjacent_equal(99) == 91);
assert(count_no_adjacent_equal(-5) == 0);
auto brute = [](long long limit) {
    long long count = 0;
    for (long long v = 0; v <= limit; ++v) {
        long long x = v;
        int previous = -1;
        bool ok = true;
        while (x > 0) {
            const int digit = static_cast<int>(x % 10);
            if (previous == digit) {
                ok = false;
                break;
            }
            previous = digit;
            x /= 10;
        }
        if (ok) ++count;
    }
    return count;
};
for (long long v = 0; v <= 1500; ++v) {
    assert(count_no_adjacent_equal(v) == brute(v));
}
    verify_module_postcondition(true, "unit ok");
    return 0;
}
