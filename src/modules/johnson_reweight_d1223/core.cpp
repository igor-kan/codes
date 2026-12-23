#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_johnson_reweight_d1223 {

std::vector<std::vector<std::int64_t>> johnson_apsp(int n, const std::vector<WDirEdge>& edges) {
    constexpr std::int64_t INF = 1000000000000000LL;
    std::vector<std::int64_t> h(n, 0);
    for (int it = 0; it < n; ++it) {
        bool changed = false;
        for (const auto& e : edges) {
            if (h[e.u] + e.w < h[e.v]) {
                h[e.v] = h[e.u] + e.w;
                changed = true;
            }
        }
        if (!changed) break;
        if (it == n - 1) return {};
    }
    std::vector<std::vector<std::pair<int, std::int64_t>>> adj(n);
    for (const auto& e : edges) {
        adj[e.u].push_back({e.v, e.w + h[e.u] - h[e.v]});
    }
    std::vector<std::vector<std::int64_t>> res(n, std::vector<std::int64_t>(n, INF));
    for (int s = 0; s < n; ++s) {
        std::vector<std::int64_t> d(n, INF);
        d[s] = 0;
        std::priority_queue<std::pair<std::int64_t, int>, std::vector<std::pair<std::int64_t, int>>, std::greater<>> pq;
        pq.push({0, s});
        while (!pq.empty()) {
            auto [du, u] = pq.top(); pq.pop();
            if (du > d[u]) continue;
            for (auto [v, rw] : adj[u]) {
                if (du + rw < d[v]) {
                    d[v] = du + rw;
                    pq.push({d[v], v});
                }
            }
        }
        for (int v = 0; v < n; ++v) {
            if (d[v] < INF) res[s][v] = d[v] + h[v] - h[s];
        }
    }
    return res;
}

} // namespace codes_johnson_reweight_d1223
