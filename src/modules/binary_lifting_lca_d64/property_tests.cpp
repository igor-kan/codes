#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_lifting_lca_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 20260601;
for (int trial = 0; trial < 30; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + static_cast<int>(state % 40);
    std::vector<int> parent(static_cast<std::size_t>(n), -1);
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        parent[static_cast<std::size_t>(v)] =
            static_cast<int>(state % static_cast<std::uint64_t>(v));
    }
    LcaOracle oracle = build_lca_oracle(parent);
    for (int q = 0; q < 25; ++q) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int a = static_cast<int>(state % static_cast<std::uint64_t>(n));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int b = static_cast<int>(state % static_cast<std::uint64_t>(n));
        std::vector<int> ancestors;
        for (int x = a;; x = parent[static_cast<std::size_t>(x)]) {
            ancestors.push_back(x);
            if (parent[static_cast<std::size_t>(x)] < 0) break;
        }
        int expected = -1;
        for (int x = b;; x = parent[static_cast<std::size_t>(x)]) {
            bool found = false;
            for (int y : ancestors) {
                if (y == x) {
                    found = true;
                    break;
                }
            }
            if (found) {
                expected = x;
                break;
            }
            if (parent[static_cast<std::size_t>(x)] < 0) break;
        }
        assert(lca_query(oracle, a, b) == expected);
    }
}
    return 0;
}
