#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sliding_window_min_d1224;
    validate_problem_size(1);
    auto w = sliding_minmax({1, 3, -1, -3, 5, 3, 6, 7}, 3);
    assert(w.size() == 6 && w[0].lo == -1 && w[0].hi == 3 && w[5].lo == 3 && w[5].hi == 7);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
