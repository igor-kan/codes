#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lis_reconstruct_d1224;
    validate_problem_size(1);
    auto r = lis_reconstruct({10, 9, 2, 5, 3, 7, 101, 18});
    assert(r.values.size() == 4);
    for (std::size_t i = 1; i < r.values.size(); ++i) assert(r.values[i - 1] < r.values[i]);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
