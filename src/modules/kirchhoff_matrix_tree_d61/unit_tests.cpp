#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kirchhoff_matrix_tree_d61;
    validate_problem_size(1);
    MatrixTreeCounter k4(4);
    for (int u = 0; u < 4; ++u) {
        for (int v = u + 1; v < 4; ++v) k4.add_edge(u, v);
    }
    auto info = k4.analyze();
    assert(info.vertices == 4 && info.spanning_trees == 16);
    assert(k4.spanning_tree_count() == 16 && k4.vertex_count() == 4);
    MatrixTreeCounter path(3);
    path.add_edge(0, 1);
    path.add_edge(1, 2);
    assert(path.spanning_tree_count() == 1);
    MatrixTreeCounter cycle(4);
    cycle.add_edge(0, 1);
    cycle.add_edge(1, 2);
    cycle.add_edge(2, 3);
    cycle.add_edge(3, 0);
    assert(cycle.spanning_tree_count() == 4);
    MatrixTreeCounter single(1);
    assert(single.spanning_tree_count() == 1);
    MatrixTreeCounter edgeless(4);
    assert(edgeless.spanning_tree_count() == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
