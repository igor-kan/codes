#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_euler_tour_bit_d1223 {

SubtreeFenwick::SubtreeFenwick(int n, const std::vector<std::pair<int, int>>& edges)
    : n_(n), tin_(n, 0), tout_(n, 0), bit_(n + 2, 0) {
    std::vector<std::vector<int>> adj(n);
    for (auto [u, v] : edges) { adj[u].push_back(v); adj[v].push_back(u); }
    int timer = 0;
    auto dfs = [&](auto& self, int u, int p) -> void {
        tin_[u] = ++timer;
        for (int v : adj[u]) if (v != p) self(self, v, u);
        tout_[u] = timer;
    };
    dfs(dfs, 0, -1);
}
void SubtreeFenwick::bit_add(int idx, std::int64_t d) {
    for (; idx <= n_; idx += idx & -idx) bit_[idx] += d;
}
std::int64_t SubtreeFenwick::bit_sum(int idx) const {
    std::int64_t s = 0;
    for (; idx > 0; idx -= idx & -idx) s += bit_[idx];
    return s;
}
void SubtreeFenwick::add_node(int u, std::int64_t delta) { bit_add(tin_[u], delta); }
std::int64_t SubtreeFenwick::subtree_sum(int u) const {
    return bit_sum(tout_[u]) - bit_sum(tin_[u] - 1);
}

} // namespace codes_euler_tour_bit_d1223
