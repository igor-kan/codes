#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_duval_lyndon_factor_d61;
    validate_problem_size(1);
    auto fs = duval_factorize("banana");
    assert(fs.size() == 4);
    assert(fs[0].start == 0 && fs[0].length == 1);
    assert(fs[3].start == 5 && fs[3].length == 1);
    assert(is_lyndon_word("banana", fs[1].start, fs[1].length));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
