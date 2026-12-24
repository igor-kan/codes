#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_bipartite_cover_d1224 {

CoverReport koenig_min_cover(int nl, int nr, const std::vector<BipPair>& edges) {
    std::vector<std::vector<int>> adj(nl);
    for (const auto& e : edges) adj[e.left].push_back(e.right);
    std::vector<int> mr(nr, -1), ml(nl, -1), vis(nl, 0);
    int epoch = 0;
    auto dfs = [&](auto& self, int u) -> bool {
        if (vis[u] == epoch) return false;
        vis[u] = epoch;
        for (int v : adj[u]) {
            if (mr[v] == -1 || self(self, mr[v])) {
                mr[v] = u; ml[u] = v; return true;
            }
        }
        return false;
    };
    int matched = 0;
    for (int u = 0; u < nl; ++u) { ++epoch; if (dfs(dfs, u)) ++matched; }
    std::vector<bool> zl(nl, false), zr(nr, false);
    std::queue<int> q;
    for (int u = 0; u < nl; ++u) if (ml[u] == -1) { zl[u] = true; q.push(u); }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (ml[u] == v || zr[v]) continue;
            zr[v] = true;
            if (mr[v] != -1 && !zl[mr[v]]) { zl[mr[v]] = true; q.push(mr[v]); }
        }
    }
    CoverReport rep{matched, {}, {}};
    for (int u = 0; u < nl; ++u) if (!zl[u]) rep.left_cover.push_back(u);
    for (int v = 0; v < nr; ++v) if (zr[v]) rep.right_cover.push_back(v);
    return rep;
}

} // namespace codes_bipartite_cover_d1224
