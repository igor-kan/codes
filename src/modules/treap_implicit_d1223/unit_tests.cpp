#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_treap_implicit_d1223;
    validate_problem_size(1);
    ImplicitTreap tr;
    for (int i = 1; i <= 10; ++i) tr.push_back(i);
    assert(tr.size() == 10);
    assert(tr.range_sum(2, 5) == 18);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
