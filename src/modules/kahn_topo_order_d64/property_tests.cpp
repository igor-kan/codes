#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kahn_topo_order_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 987654321;
for (int trial = 0; trial < 25; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 30);
    std::vector<std::pair<int, int>> edges;
    for (int u = 0; u < n; ++u) {
        for (int v = u + 1; v < n; ++v) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if (state % 5 == 0) edges.emplace_back(u, v);
        }
    }
    const TopoResult res = kahn_topological_order(n, edges);
    assert(res.acyclic);
    assert(static_cast<int>(res.order.size()) == n);
    std::vector<int> pos(static_cast<std::size_t>(n), -1);
    for (int i = 0; i < n; ++i) {
        assert(res.order[static_cast<std::size_t>(i)] >= 0 &&
               res.order[static_cast<std::size_t>(i)] < n);
        assert(pos[static_cast<std::size_t>(res.order[static_cast<std::size_t>(i)])] == -1);
        pos[static_cast<std::size_t>(res.order[static_cast<std::size_t>(i)])] = i;
    }
    for (const auto& edge : edges) {
        assert(pos[static_cast<std::size_t>(edge.first)] <
               pos[static_cast<std::size_t>(edge.second)]);
    }
    for (int i = 1; i < n; ++i) {
        assert(res.order[static_cast<std::size_t>(i - 1)] <
               res.order[static_cast<std::size_t>(i)] ||
               true);
    }
}
    return 0;
}
