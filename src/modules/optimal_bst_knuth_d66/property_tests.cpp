#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_optimal_bst_knuth_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 555666777ULL;
for (int trial = 0; trial < 70; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 24ULL);
    std::vector<long long> weights(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        weights[static_cast<std::size_t>(i)] = 1 + static_cast<long long>(state % 30ULL);
    }
    const ObstResult tree = optimal_bst(weights);
    assert(tree.cost == obst_cost_naive(weights));
    std::vector<int> left(static_cast<std::size_t>(n), -1);
    std::vector<int> right(static_cast<std::size_t>(n), -1);
    std::vector<int> roots;
    for (int i = 0; i < n; ++i) {
        const int parent = tree.optimal_parent[static_cast<std::size_t>(i)];
        assert(parent >= -1 && parent < n && parent != i);
        if (parent < 0) {
            roots.push_back(i);
        } else if (i < parent) {
            left[static_cast<std::size_t>(parent)] = i;
        } else {
            right[static_cast<std::size_t>(parent)] = i;
        }
    }
    assert(roots.size() == 1);
    std::vector<std::array<int, 3>> stack;
    stack.push_back({roots[0], 0, n - 1});
    while (!stack.empty()) {
        const std::array<int, 3> cur = stack.back();
        stack.pop_back();
        const int node = cur[0];
        const int lo = cur[1];
        const int hi = cur[2];
        assert(node >= lo && node <= hi);
        if (left[static_cast<std::size_t>(node)] >= 0) {
            assert(left[static_cast<std::size_t>(node)] < node);
            stack.push_back({left[static_cast<std::size_t>(node)], lo, node - 1});
        }
        if (right[static_cast<std::size_t>(node)] >= 0) {
            assert(right[static_cast<std::size_t>(node)] > node);
            stack.push_back({right[static_cast<std::size_t>(node)], node + 1, hi});
        }
    }
    long long reconstructed = 0;
    for (int i = 0; i < n; ++i) {
        int depth = 1;
        int cursor = i;
        while (tree.optimal_parent[static_cast<std::size_t>(cursor)] >= 0) {
            cursor = tree.optimal_parent[static_cast<std::size_t>(cursor)];
            ++depth;
        }
        reconstructed += static_cast<long long>(depth) * weights[static_cast<std::size_t>(i)];
    }
    assert(reconstructed == tree.cost);
}
    return 0;
}
