#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotate_array_gcd_d68;
    validate_problem_size(1);
    std::vector<int> a = {1, 2, 3, 4, 5};
RotationReport report = rotate_left(a, 2);
assert(a[0] == 3 && a[1] == 4 && a[2] == 5 && a[3] == 1 && a[4] == 2);
assert(report.shift == 2 && report.applied == 1);
std::vector<int> b = {1, 2, 3, 4, 5};
std::vector<int> ref = rotate_left_reference(b, 2);
for (std::size_t i = 0; i < a.size(); ++i) assert(a[i] == ref[i]);
std::vector<int> empty;
assert(rotate_left(empty, 3).shift == 0);
std::vector<int> whole = {7, 8, 9};
rotate_left(whole, 3);
assert(whole[0] == 7 && whole[1] == 8 && whole[2] == 9);
std::vector<int> neg = {1, 2, 3, 4};
rotate_left(neg, -1);
assert(neg[0] == 4 && neg[1] == 1 && neg[2] == 2 && neg[3] == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
