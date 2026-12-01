#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_binary_lifting_lca_d64 {

LcaOracle build_lca_oracle(const std::vector<int>& parent) {
    LcaOracle oracle;
    oracle.n = static_cast<int>(parent.size());
    oracle.log = 1;
    while ((1 << oracle.log) <= oracle.n) {
        ++oracle.log;
    }
    oracle.depth.assign(static_cast<std::size_t>(oracle.n), 0);
    oracle.up.assign(static_cast<std::size_t>(oracle.log),
                     std::vector<int>(static_cast<std::size_t>(oracle.n), 0));
    for (int v = 0; v < oracle.n; ++v) {
        if (parent[static_cast<std::size_t>(v)] < 0) {
            oracle.up[0][static_cast<std::size_t>(v)] = v;
            oracle.depth[static_cast<std::size_t>(v)] = 0;
        } else {
            oracle.up[0][static_cast<std::size_t>(v)] = parent[static_cast<std::size_t>(v)];
            oracle.depth[static_cast<std::size_t>(v)] =
                oracle.depth[static_cast<std::size_t>(parent[static_cast<std::size_t>(v)])] + 1;
        }
    }
    for (int j = 1; j < oracle.log; ++j) {
        for (int v = 0; v < oracle.n; ++v) {
            oracle.up[static_cast<std::size_t>(j)][static_cast<std::size_t>(v)] =
                oracle.up[static_cast<std::size_t>(j - 1)]
                          [static_cast<std::size_t>(
                              oracle.up[static_cast<std::size_t>(j - 1)]
                                        [static_cast<std::size_t>(v)])];
        }
    }
    return oracle;
}

int kth_ancestor(const LcaOracle& oracle, int node, int k) {
    for (int j = 0; j < oracle.log; ++j) {
        if ((k & (1 << j)) != 0) {
            node = oracle.up[static_cast<std::size_t>(j)][static_cast<std::size_t>(node)];
        }
    }
    return node;
}

int lca_query(const LcaOracle& oracle, int a, int b) {
    if (oracle.depth[static_cast<std::size_t>(a)] <
        oracle.depth[static_cast<std::size_t>(b)]) {
        std::swap(a, b);
    }
    a = kth_ancestor(oracle, a,
                     oracle.depth[static_cast<std::size_t>(a)] -
                     oracle.depth[static_cast<std::size_t>(b)]);
    if (a == b) return a;
    for (int j = oracle.log - 1; j >= 0; --j) {
        const int ua = oracle.up[static_cast<std::size_t>(j)][static_cast<std::size_t>(a)];
        const int ub = oracle.up[static_cast<std::size_t>(j)][static_cast<std::size_t>(b)];
        if (ua != ub) {
            a = ua;
            b = ub;
        }
    }
    return oracle.up[0][static_cast<std::size_t>(a)];
}

} // namespace codes_binary_lifting_lca_d64
