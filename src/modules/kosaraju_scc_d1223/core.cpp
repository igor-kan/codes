#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kosaraju_scc_d1223 {

SccResult kosaraju_scc(int n, const std::vector<DirEdge>& edges) {
    std::vector<std::vector<int>> g(n), rg(n);
    for (const auto& e : edges) {
        g[e.u].push_back(e.v);
        rg[e.v].push_back(e.u);
    }
    std::vector<bool> vis(n, false);
    std::vector<int> order;
    order.reserve(n);
    auto dfs1 = [&](auto& self, int u) -> void {
        vis[u] = true;
        for (int v : g[u]) if (!vis[v]) self(self, v);
        order.push_back(u);
    };
    for (int i = 0; i < n; ++i) if (!vis[i]) dfs1(dfs1, i);
    std::vector<int> comp(n, -1);
    int cid = 0;
    auto dfs2 = [&](auto& self, int u, int c) -> void {
        comp[u] = c;
        for (int v : rg[u]) if (comp[v] == -1) self(self, v, c);
    };
    for (int i = n - 1; i >= 0; --i) {
        int u = order[i];
        if (comp[u] == -1) dfs2(dfs2, u, cid++);
    }
    return {cid, comp};
}

} // namespace codes_kosaraju_scc_d1223
