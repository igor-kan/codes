#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kahn_topo_order_d64;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> edges = {{0, 1}, {0, 2}, {1, 3}, {2, 3}, {3, 4}};
TopoResult ordered = kahn_topological_order(5, edges);
assert(ordered.acyclic);
assert(ordered.order.size() == 5);
std::vector<int> rank(5, -1);
for (int i = 0; i < 5; ++i) rank[static_cast<std::size_t>(ordered.order[static_cast<std::size_t>(i)])] = i;
for (const auto& edge : edges) {
    assert(rank[static_cast<std::size_t>(edge.first)] < rank[static_cast<std::size_t>(edge.second)]);
}
std::vector<std::pair<int, int>> cyclic = {{0, 1}, {1, 2}, {2, 0}};
TopoResult cyc = kahn_topological_order(3, cyclic);
assert(!cyc.acyclic);
assert(cyc.order.empty());
TopoResult empty = kahn_topological_order(0, {});
assert(empty.acyclic && empty.order.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
