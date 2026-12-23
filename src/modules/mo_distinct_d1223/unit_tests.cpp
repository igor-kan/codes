#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_mo_distinct_d1223;
    validate_problem_size(1);
    auto res = mo_distinct_counts({1, 2, 1, 3, 2, 4}, {{0, 2, 0}, {1, 4, 1}, {0, 5, 2}});
    assert((res == std::vector<int>{2, 3, 4}));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
