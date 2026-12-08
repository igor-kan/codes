#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kadane_max_subarray_d67;
    validate_problem_size(1);
    std::vector<int> sample = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
KadaneResult result = kadane_max_subarray(sample);
assert(result.best_sum == 6);
assert(result.start == 3 && result.end == 6);
long long segment = 0;
for (long long i = result.start; i <= result.end; ++i) {
    segment += sample[static_cast<std::size_t>(i)];
}
assert(segment == result.best_sum);
assert(kadane_bruteforce(sample) == 6);
assert(kadane_max_subarray({}).best_sum == 0);
assert(kadane_max_subarray({-5, -2, -3}).best_sum == -2);
KadaneResult single = kadane_max_subarray({5});
assert(single.start == 0 && single.end == 0 && single.best_sum == 5);
assert(kadane_max_subarray({1, -1, 2, -2, 3}).best_sum == 3);
assert(kadane_max_subarray({4, 5, 6}).start == 0 && kadane_max_subarray({4, 5, 6}).end == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
