#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kcore_peeling_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72070007ULL;
for (int trial = 0; trial < 180; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 14ULL) + 1;
    std::vector<std::pair<int, int>> edges;
    for (int u = 0; u < n; ++u) {
        for (int v = u + 1; v < n; ++v) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if ((state % 4ULL) == 0ULL) edges.push_back({u, v});
        }
    }
    const KCoreReport fast = kcore_decomposition(n, edges);
    const std::vector<int> slow = kcore_reference(n, edges);
    assert(fast.valid);
    assert(static_cast<int>(fast.core.size()) == n);
    assert(fast.core == slow);
    int observed_max = 0;
    for (int c : fast.core) {
        assert(c >= 0 && c <= n - 1);
        observed_max = std::max(observed_max, c);
    }
    assert(fast.max_core == observed_max);
}
    return 0;
}
