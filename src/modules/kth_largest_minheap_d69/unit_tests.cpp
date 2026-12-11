#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kth_largest_minheap_d69;
    validate_problem_size(1);
    assert(kth_largest({3, 2, 1, 5, 6, 4}, 2).value == 5);
assert(kth_largest({3, 2, 3, 1, 2, 4, 5, 5, 6}, 4).value == 4);
assert(kth_largest({1}, 1).value == 1);
assert(kth_largest({2, 1}, 1).value == 2);
assert(kth_largest({2, 1}, 2).value == 1);
assert(kth_largest_sorted({3, 2, 1, 5, 6, 4}, 2) == 5);
bool threw_zero = false;
try {
    kth_largest({1, 2}, 0);
} catch (const std::invalid_argument&) {
    threw_zero = true;
}
assert(threw_zero);
bool threw_large = false;
try {
    kth_largest({1, 2}, 3);
} catch (const std::invalid_argument&) {
    threw_large = true;
}
assert(threw_large);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
