#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_centroid_tree_d1223 {

CentroidForest build_centroid_tree(int n, const std::vector<std::pair<int, int>>& edges) {
    std::vector<std::vector<int>> adj(n);
    for (auto [u, v] : edges) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    std::vector<int> sz(n, 0), par(n, -1);
    std::vector<bool> dead(n, false);
    int max_d = 0;
    auto calc_sz = [&](auto& self, int u, int p) -> int {
        sz[u] = 1;
        for (int v : adj[u]) if (v != p && !dead[v]) sz[u] += self(self, v, u);
        return sz[u];
    };
    auto find_c = [&](auto& self, int u, int p, int tot) -> int {
        for (int v : adj[u]) if (v != p && !dead[v] && sz[v] > tot / 2) return self(self, v, u, tot);
        return u;
    };
    auto decomp = [&](auto& self, int entry, int p, int d) -> int {
        int tot = calc_sz(calc_sz, entry, -1);
        int c = find_c(find_c, entry, -1, tot);
        dead[c] = true;
        par[c] = p;
        max_d = std::max(max_d, d);
        for (int v : adj[c]) if (!dead[v]) self(self, v, c, d + 1);
        return c;
    };
    int root = decomp(decomp, 0, -1, 0);
    return {root, par, max_d};
}

} // namespace codes_centroid_tree_d1223
