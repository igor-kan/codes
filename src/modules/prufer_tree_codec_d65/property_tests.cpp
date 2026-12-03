#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_prufer_tree_codec_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 20261203;
for (int trial = 0; trial < 90; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + static_cast<int>(state % 15ULL);
    std::vector<std::pair<int, int>> edges;
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int parent = static_cast<int>(state % static_cast<std::uint64_t>(v));
        edges.emplace_back(v, parent);
    }
    const std::vector<int> code = prufer_encode(n, edges);
    assert(static_cast<int>(code.size()) == n - 2);
    const std::vector<std::pair<int, int>> decoded = prufer_decode(code);
    assert(static_cast<int>(decoded.size()) == n - 1);
    auto canonical = [](std::vector<std::pair<int, int>> es) {
        for (auto& e : es) {
            if (e.first > e.second) std::swap(e.first, e.second);
        }
        for (std::size_t i = 1; i < es.size(); ++i) {
            const std::pair<int, int> key = es[i];
            std::size_t j = i;
            while (j > 0 && es[j - 1] > key) {
                es[j] = es[j - 1];
                --j;
            }
            es[j] = key;
        }
        return es;
    };
    assert(canonical(edges) == canonical(decoded));
}
    return 0;
}
