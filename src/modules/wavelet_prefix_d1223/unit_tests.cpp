#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_wavelet_prefix_d1223;
    validate_problem_size(1);
    WaveletTree wt({4, 1, 7, 3, 2, 6, 5}, 1, 7);
    assert(wt.kth(1, 5, 2) == 2);
    assert(wt.kth(0, 6, 4) == 4);
    assert(wt.count_le(0, 6, 3) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
