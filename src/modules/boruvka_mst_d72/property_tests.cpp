#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_boruvka_mst_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72010001ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 9ULL) + 1;
    std::vector<BmstEdge> edges;
    for (int u = 0; u < n; ++u) {
        for (int v = u + 1; v < n; ++v) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if ((state % 5ULL) < 3ULL) {
                const std::int64_t w = static_cast<std::int64_t>((state >> 8U) % 21ULL) - 10;
                edges.push_back(BmstEdge{u, v, w});
            }
        }
    }
    const BoruvkaReport fast = boruvka_mst(n, edges);
    const std::int64_t slow = kruskal_mst_reference(n, edges);
    assert(fast.connected == (slow != -(1LL << 60)));
    if (fast.connected) {
        assert(fast.edges_used == n - 1);
        assert(fast.total_weight == slow);
    } else {
        assert(fast.edges_used == 0 && fast.total_weight == 0);
    }
}
    return 0;
}
