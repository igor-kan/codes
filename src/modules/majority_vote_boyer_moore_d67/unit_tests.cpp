#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_majority_vote_boyer_moore_d67;
    validate_problem_size(1);
    std::vector<int> sample = {3, 3, 4, 2, 3, 3, 3};
MajorityResult majority = majority_element(sample);
assert(majority.has_majority);
assert(majority.value == 3 && majority.count == 5);
assert(majority_element_bruteforce(sample) == 3);
std::vector<int> none = {1, 2, 3, 4};
assert(!majority_element(none).has_majority);
assert(majority_element_bruteforce(none) == -1);
assert(!majority_element({}).has_majority);
assert(majority_element({7}).value == 7 && majority_element({7}).has_majority);
std::vector<int> split = {1, 2, 1, 2};
assert(!majority_element(split).has_majority);
std::vector<int> pair = {9, 9};
assert(majority_element(pair).has_majority && majority_element(pair).count == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
