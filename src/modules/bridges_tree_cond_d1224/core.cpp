#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_bridges_tree_cond_d1224 {

int bridge_tree_diameter(int n, const std::vector<GraphArc>& edges) {
    std::vector<std::vector<std::pair<int, int>>> adj(n);
    for (int i = 0; i < static_cast<int>(edges.size()); ++i) {
        adj[edges[i].u].push_back({edges[i].v, i});
        adj[edges[i].v].push_back({edges[i].u, i});
    }
    std::vector<int> tin(n, -1), low(n, 0), comp(n, -1), st;
    int timer = 0, cid = 0;
    auto dfs = [&](auto& self, int u, int pe) -> void {
        tin[u] = low[u] = timer++;
        st.push_back(u);
        for (auto [v, eid] : adj[u]) {
            if (eid == pe) continue;
            if (tin[v] != -1) low[u] = std::min(low[u], tin[v]);
            else { self(self, v, eid); low[u] = std::min(low[u], low[v]); }
        }
        if (low[u] == tin[u]) {
            while (true) {
                int x = st.back(); st.pop_back();
                comp[x] = cid;
                if (x == u) break;
            }
            ++cid;
        }
    };
    for (int i = 0; i < n; ++i) if (tin[i] == -1) dfs(dfs, i, -1);
    if (cid <= 1) return 0;
    std::vector<std::vector<int>> tree(cid);
    for (const auto& e : edges) {
        int a = comp[e.u], b = comp[e.v];
        if (a != b) { tree[a].push_back(b); tree[b].push_back(a); }
    }
    auto bfs = [&](int src) -> std::pair<int, int> {
        std::vector<int> d(cid, -1);
        std::queue<int> q;
        d[src] = 0; q.push(src);
        int far = src;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            if (d[u] > d[far]) far = u;
            for (int v : tree[u]) if (d[v] == -1) { d[v] = d[u] + 1; q.push(v); }
        }
        return {far, d[far]};
    };
    auto [u, _d1] = bfs(0);
    auto [_v, diam] = bfs(u);
    (void)_d1; (void)_v;
    return diam;
}

} // namespace codes_bridges_tree_cond_d1224
