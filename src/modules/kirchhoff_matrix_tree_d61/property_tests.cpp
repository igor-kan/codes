#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kirchhoff_matrix_tree_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 3; n <= 7; ++n) {
        MatrixTreeCounter complete(n);
        for (int u = 0; u < n; ++u) {
            for (int v = u + 1; v < n; ++v) complete.add_edge(u, v);
        }
        std::int64_t cayley = 1;
        for (int e = 0; e < n - 2; ++e) cayley = cayley * n;
        assert(complete.spanning_tree_count() == cayley);
        MatrixTreeCounter cycle(n);
        for (int v = 0; v < n; ++v) cycle.add_edge(v, (v + 1) % n);
        assert(cycle.spanning_tree_count() == n);
    }
    MatrixTreeCounter relabeled(4);
    int labels[4] = {2, 0, 3, 1};
    for (int u = 0; u < 4; ++u) {
        for (int v = u + 1; v < 4; ++v) relabeled.add_edge(labels[u], labels[v]);
    }
    assert(relabeled.spanning_tree_count() == 16);
    return 0;
}
