#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_stoer_wagner_cut_d1224 {

std::int64_t stoer_wagner_min_cut(int n, const std::vector<WEdgeSw>& edges) {
    std::vector<std::vector<std::int64_t>> mat(n, std::vector<std::int64_t>(n, 0));
    for (const auto& e : edges) { mat[e.u][e.v] += e.w; mat[e.v][e.u] += e.w; }
    std::vector<bool> merged(n, false);
    std::int64_t best = 4000000000000000000LL;
    for (int ph = 0; ph < n - 1; ++ph) {
        std::vector<std::int64_t> weight(n, 0);
        std::vector<bool> added(n, false);
        int prev = -1, last = -1;
        for (int step = 0; step < n - ph; ++step) {
            int sel = -1;
            for (int v = 0; v < n; ++v) {
                if (!merged[v] && !added[v] && (sel == -1 || weight[v] > weight[sel])) sel = v;
            }
            added[sel] = true;
            prev = last;
            last = sel;
            for (int v = 0; v < n; ++v) if (!merged[v] && !added[v]) weight[v] += mat[sel][v];
        }
        best = std::min(best, weight[last]);
        if (prev != -1) {
            for (int v = 0; v < n; ++v) {
                mat[prev][v] += mat[last][v];
                mat[v][prev] = mat[prev][v];
            }
            merged[last] = true;
        }
    }
    return best;
}

} // namespace codes_stoer_wagner_cut_d1224
