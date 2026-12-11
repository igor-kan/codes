#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_counting_sort_stable_d69;
    validate_problem_size(1);
    std::vector<int> values = {4, 2, 2, 8, 3, 3, 1};
CountingSortReport report = counting_sort_stable(values, 8);
assert(report.length == 7 && report.max_value == 8);
for (std::size_t i = 1; i < values.size(); ++i) assert(values[i - 1U] <= values[i]);
std::vector<int> reference = counting_sort_reference({4, 2, 2, 8, 3, 3, 1});
for (std::size_t i = 0; i < values.size(); ++i) assert(values[i] == reference[i]);
std::vector<int> empty;
assert(counting_sort_stable(empty, 0).length == 0);
std::vector<int> single = {7};
counting_sort_stable(single, 7);
assert(single[0] == 7);
std::vector<int> equal(4, 5);
counting_sort_stable(equal, 5);
assert(equal[0] == 5 && equal[3] == 5);
bool threw_negative = false;
try {
    std::vector<int> bad = {1};
    counting_sort_stable(bad, -1);
} catch (const std::invalid_argument&) {
    threw_negative = true;
}
assert(threw_negative);
bool threw_range = false;
try {
    std::vector<int> bad = {9};
    counting_sort_stable(bad, 3);
} catch (const std::invalid_argument&) {
    threw_range = true;
}
assert(threw_range);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
