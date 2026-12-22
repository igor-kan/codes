#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kcore_peeling_d72;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> tri = {{0, 1}, {1, 2}, {2, 0}};
KCoreReport r = kcore_decomposition(3, tri);
assert(r.valid && r.max_core == 2);
assert((r.core == std::vector<int>{2, 2, 2}));
assert(kcore_reference(3, tri) == r.core);
std::vector<std::pair<int, int>> star = {{0, 1}, {0, 2}, {0, 3}};
KCoreReport rs = kcore_decomposition(4, star);
assert(rs.valid && rs.max_core == 1);
assert((rs.core == std::vector<int>{1, 1, 1, 1}));
assert(kcore_reference(4, star) == rs.core);
KCoreReport empty_graph = kcore_decomposition(4, {});
assert(empty_graph.valid && empty_graph.max_core == 0);
assert((empty_graph.core == std::vector<int>{0, 0, 0, 0}));
assert(!kcore_decomposition(0, {}).valid);
assert(!kcore_decomposition(3, {{0, 0}}).valid);
assert(!kcore_decomposition(2, {{0, 2}}).valid);
std::vector<std::pair<int, int>> k4 = {{0, 1}, {0, 2}, {0, 3}, {1, 2}, {1, 3}, {2, 3}};
KCoreReport rk4 = kcore_decomposition(4, k4);
assert(rk4.valid && rk4.max_core == 3);
assert(kcore_reference(4, k4) == rk4.core);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
