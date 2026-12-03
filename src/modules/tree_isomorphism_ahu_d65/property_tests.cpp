#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_tree_isomorphism_ahu_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 777777;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + static_cast<int>(state % 23ULL);
    std::vector<std::pair<int, int>> edges;
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int parent = static_cast<int>(state % static_cast<std::uint64_t>(v));
        edges.emplace_back(v, parent);
    }
    std::vector<int> perm(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) perm[static_cast<std::size_t>(i)] = i;
    for (int i = n - 1; i > 0; --i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int j = static_cast<int>(state % static_cast<std::uint64_t>(i + 1));
        std::swap(perm[static_cast<std::size_t>(i)], perm[static_cast<std::size_t>(j)]);
    }
    std::vector<std::pair<int, int>> other;
    for (const auto& edge : edges) {
        other.emplace_back(perm[static_cast<std::size_t>(edge.first)],
                           perm[static_cast<std::size_t>(edge.second)]);
    }
    assert(trees_isomorphic(n, edges, other));
    assert(trees_isomorphic(n, other, edges));
    assert(trees_isomorphic(n, edges, edges));

    std::vector<std::pair<int, int>> independent;
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int parent = static_cast<int>(state % static_cast<std::uint64_t>(v));
        independent.emplace_back(v, parent);
    }
    auto degrees = [n](const std::vector<std::pair<int, int>>& es) {
        std::vector<int> deg(static_cast<std::size_t>(n), 0);
        for (const auto& e : es) {
            ++deg[static_cast<std::size_t>(e.first)];
            ++deg[static_cast<std::size_t>(e.second)];
        }
        for (std::size_t i = 1; i < deg.size(); ++i) {
            const int key = deg[i];
            std::size_t j = i;
            while (j > 0 && deg[j - 1] > key) {
                deg[j] = deg[j - 1];
                --j;
            }
            deg[j] = key;
        }
        return deg;
    };
    assert(trees_isomorphic(n, edges, independent) ==
           trees_isomorphic(n, independent, edges));
    if (degrees(edges) != degrees(independent)) {
        assert(!trees_isomorphic(n, edges, independent));
    }
}
    return 0;
}
