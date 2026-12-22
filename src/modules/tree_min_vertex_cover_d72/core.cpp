#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_tree_min_vertex_cover_d72 {

TreeCoverReport tree_min_vertex_cover(int n, const std::vector<std::pair<int, int>>& edges) {
    TreeCoverReport report{-1, false};
    if (n <= 0) return report;
    if (edges.size() != static_cast<std::size_t>(n - 1)) return report;
    std::vector<std::vector<int>> adj(static_cast<std::size_t>(n));
    for (const auto& e : edges) {
        if (e.first < 0 || e.second < 0 || e.first >= n || e.second >= n || e.first == e.second) return report;
        adj[static_cast<std::size_t>(e.first)].push_back(e.second);
        adj[static_cast<std::size_t>(e.second)].push_back(e.first);
    }
    std::vector<int> parent(static_cast<std::size_t>(n), -1);
    std::vector<int> order;
    order.reserve(static_cast<std::size_t>(n));
    std::vector<int> stack;
    parent[0] = -2;
    stack.push_back(0);
    while (!stack.empty()) {
        const int v = stack.back();
        stack.pop_back();
        order.push_back(v);
        for (int to : adj[static_cast<std::size_t>(v)]) {
            if (to == parent[static_cast<std::size_t>(v)]) continue;
            if (parent[static_cast<std::size_t>(to)] != -1) return report;
            parent[static_cast<std::size_t>(to)] = v;
            stack.push_back(to);
        }
    }
    if (static_cast<int>(order.size()) != n) return report;
    std::vector<int> dp0(static_cast<std::size_t>(n), 0);
    std::vector<int> dp1(static_cast<std::size_t>(n), 1);
    for (int idx = n - 1; idx >= 0; --idx) {
        const int v = order[static_cast<std::size_t>(idx)];
        int skip = 0;
        int take = 1;
        for (int to : adj[static_cast<std::size_t>(v)]) {
            if (parent[static_cast<std::size_t>(to)] != v) continue;
            skip += dp1[static_cast<std::size_t>(to)];
            take += std::min(dp0[static_cast<std::size_t>(to)], dp1[static_cast<std::size_t>(to)]);
        }
        dp0[static_cast<std::size_t>(v)] = skip;
        dp1[static_cast<std::size_t>(v)] = take;
    }
    report.min_cover = std::min(dp0[0], dp1[0]);
    report.valid = true;
    return report;
}

int tree_min_vertex_cover_bruteforce(int n, const std::vector<std::pair<int, int>>& edges) {
    if (n <= 0 || n > 20) return -1;
    if (edges.size() != static_cast<std::size_t>(n - 1)) return -1;
    for (const auto& e : edges) {
        if (e.first < 0 || e.second < 0 || e.first >= n || e.second >= n) return -1;
    }
    int best = n + 1;
    const int limit = 1 << n;
    for (int mask = 0; mask < limit; ++mask) {
        const int bits = __builtin_popcount(static_cast<unsigned int>(mask));
        if (bits >= best) continue;
        bool covered = true;
        for (const auto& e : edges) {
            const bool u = ((mask >> e.first) & 1) != 0;
            const bool v = ((mask >> e.second) & 1) != 0;
            if (!u && !v) {
                covered = false;
                break;
            }
        }
        if (covered) best = bits;
    }
    return best <= n ? best : -1;
}

} // namespace codes_tree_min_vertex_cover_d72
