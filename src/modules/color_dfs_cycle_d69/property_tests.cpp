#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_color_dfs_cycle_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70060006ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 8ULL);
    std::vector<std::vector<int>> adj(n);
    const std::size_t edges = (n == 0U) ? 0U : static_cast<std::size_t>(state % 16ULL);
    for (std::size_t e = 0; e < edges; ++e) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t from = static_cast<std::size_t>(state % n);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t to = static_cast<std::size_t>(state % n);
        adj[from].push_back(static_cast<int>(to));
    }
    const CycleReport fast = detect_directed_cycle(adj);
    assert(fast.nodes == n);
    assert(fast.has_cycle == detect_cycle_kahn(adj));
}
    return 0;
}
