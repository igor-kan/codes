#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hld_path_max_d1224 {

HldPathMax::HldPathMax(int n, const std::vector<HldEdge>& edges)
    : n_(n), pos_ctr_(0), par_(n, -1), dep_(n, 0), sz_(n, 0), heavy_(n, -1), head_(n, 0), pos_(n, 0) {
    std::vector<std::vector<int>> adj(n);
    for (const auto& e : edges) { adj[e.u].push_back(e.v); adj[e.v].push_back(e.u); }
    auto dfs = [&](auto& self, int u) -> int {
        sz_[u] = 1; int best_c = 0;
        for (int v : adj[u]) {
            if (v == par_[u]) continue;
            par_[v] = u; dep_[v] = dep_[u] + 1;
            int sub = self(self, v);
            sz_[u] += sub;
            if (sub > best_c) { best_c = sub; heavy_[u] = v; }
        }
        return sz_[u];
    };
    dfs(dfs, 0);
    auto decomp = [&](auto& self, int u, int h) -> void {
        head_[u] = h; pos_[u] = pos_ctr_++;
        if (heavy_[u] != -1) self(self, heavy_[u], h);
        for (int v : adj[u]) if (v != par_[u] && v != heavy_[u]) self(self, v, v);
    };
    decomp(decomp, 0, 0);
    seg_sz_ = 1; while (seg_sz_ < n_) seg_sz_ <<= 1;
    seg_.assign(2 * seg_sz_, -4000000000000000000LL);
}
void HldPathMax::seg_set(int i, std::int64_t v) {
    int k = i + seg_sz_; seg_[k] = v;
    for (k >>= 1; k >= 1; k >>= 1) seg_[k] = std::max(seg_[k << 1], seg_[(k << 1) | 1]);
}
std::int64_t HldPathMax::seg_max(int l, int r) const {
    std::int64_t res = -4000000000000000000LL;
    for (int L = l + seg_sz_, R = r + seg_sz_ + 1; L < R; L >>= 1, R >>= 1) {
        if (L & 1) res = std::max(res, seg_[L++]);
        if (R & 1) res = std::max(res, seg_[--R]);
    }
    return res;
}
void HldPathMax::set_val(int u, std::int64_t v) { seg_set(pos_[u], v); }
std::int64_t HldPathMax::query_path_max(int u, int v) const {
    std::int64_t ans = -4000000000000000000LL;
    while (head_[u] != head_[v]) {
        if (dep_[head_[u]] < dep_[head_[v]]) std::swap(u, v);
        ans = std::max(ans, seg_max(pos_[head_[u]], pos_[u]));
        u = par_[head_[u]];
    }
    if (dep_[u] > dep_[v]) std::swap(u, v);
    return std::max(ans, seg_max(pos_[u], pos_[v]));
}

} // namespace codes_hld_path_max_d1224
