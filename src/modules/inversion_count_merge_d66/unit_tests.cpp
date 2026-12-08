#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_inversion_count_merge_d66;
    validate_problem_size(1);
    assert(count_inversions({}).count == 0);
assert(count_inversions({5}).sorted.size() == 1);
assert(count_inversions({2, 1}).count == 1);
assert(count_inversions({1, 3, 2}).count == 1);
assert(count_inversions({3, 2, 1}).count == 3);
assert(count_inversions({10, 20, 30, 40}).count == 0);
std::vector<int> values = {5, 1, 4, 2, 8, 0, 9, 3, 7, 6};
InversionResult measured = count_inversions(values);
assert(measured.count == inversion_count_bruteforce(values));
std::vector<int> expected_sorted = values;
for (std::size_t i = 1; i < expected_sorted.size(); ++i) {
    const int key = expected_sorted[i];
    std::size_t j = i;
    while (j > 0 && expected_sorted[j - 1] > key) {
        expected_sorted[j] = expected_sorted[j - 1];
        --j;
    }
    expected_sorted[j] = key;
}
assert(measured.sorted == expected_sorted);
assert(inversion_count_bruteforce({1, 1, 1, 1}) == 0);
assert(count_inversions({2, 2, 1, 1}).count == 4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
