#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_tree_min_vertex_cover_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72030003ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 11ULL) + 1;
    std::vector<std::pair<int, int>> edges;
    edges.reserve(static_cast<std::size_t>(n - 1));
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int p = static_cast<int>(state % static_cast<std::uint64_t>(v));
        edges.push_back({p, v});
    }
    const TreeCoverReport fast = tree_min_vertex_cover(n, edges);
    const int slow = tree_min_vertex_cover_bruteforce(n, edges);
    assert(fast.valid);
    assert(fast.min_cover == slow);
    assert(fast.min_cover >= 0 && fast.min_cover <= n);
    if (n > 1) assert(fast.min_cover >= 1);
}
    return 0;
}
