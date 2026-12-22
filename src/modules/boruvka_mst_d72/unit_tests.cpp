#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_boruvka_mst_d72;
    validate_problem_size(1);
    std::vector<BmstEdge> sample = {{0, 1, 4}, {0, 2, 3}, {1, 2, 1}, {1, 3, 2}, {2, 3, 5}};
BoruvkaReport r = boruvka_mst(4, sample);
assert(r.connected);
assert(r.edges_used == 3);
assert(r.total_weight == 6);
assert(r.total_weight == kruskal_mst_reference(4, sample));
assert(boruvka_mst(1, {}).connected && boruvka_mst(1, {}).total_weight == 0);
assert(!boruvka_mst(0, {}).connected);
std::vector<BmstEdge> split = {{0, 1, 5}, {2, 3, 7}};
BoruvkaReport r2 = boruvka_mst(4, split);
assert(!r2.connected && r2.edges_used == 0 && r2.total_weight == 0);
assert(kruskal_mst_reference(4, split) == -(1LL << 60));
std::vector<BmstEdge> triangle = {{0, 1, 10}, {1, 2, 10}, {2, 0, 1}};
assert(boruvka_mst(3, triangle).total_weight == 11);
assert(kruskal_mst_reference(3, triangle) == 11);
assert(boruvka_mst(2, {{0, 1, -4}}).total_weight == -4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
