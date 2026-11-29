#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dsu_rollback_d62;
    validate_problem_size(1);
    RollbackDsu dsu(5);
    assert(dsu.component_count() == 5 && dsu.size() == 5);
    assert(dsu.unite(0, 1));
    const int snap = dsu.snapshot();
    assert(snap == 1);
    assert(dsu.unite(2, 3));
    assert(dsu.unite(1, 2));
    assert(dsu.component_count() == 2);
    assert(dsu.connected(0, 3));
    dsu.rollback(snap);
    assert(dsu.component_count() == 4);
    assert(dsu.connected(0, 1));
    assert(!dsu.connected(0, 3));
    assert(!dsu.unite(0, 1));
    assert(dsu.snapshot() == 1);
    dsu.rollback(0);
    assert(dsu.component_count() == 5);
    for (int i = 0; i < 5; ++i) assert(dsu.find(i) == i);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
