#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_color_dfs_cycle_d69 {

namespace {

bool dfs_visit(std::size_t node,
               const std::vector<std::vector<int>>& adj,
               std::vector<int>& color) {
    color[node] = 1;
    for (int neighbour : adj[node]) {
        const std::size_t next = static_cast<std::size_t>(neighbour);
        if (color[next] == 1) return true;
        if (color[next] == 0 && dfs_visit(next, adj, color)) return true;
    }
    color[node] = 2;
    return false;
}

} // namespace

CycleReport detect_directed_cycle(const std::vector<std::vector<int>>& adj) {
    CycleReport report{false, adj.size()};
    std::vector<int> color(adj.size(), 0);
    for (std::size_t node = 0; node < adj.size(); ++node) {
        if (color[node] == 0 && dfs_visit(node, adj, color)) {
            report.has_cycle = true;
            break;
        }
    }
    return report;
}

bool detect_cycle_kahn(const std::vector<std::vector<int>>& adj) {
    const std::size_t n = adj.size();
    std::vector<std::size_t> indegree(n, 0);
    for (std::size_t node = 0; node < n; ++node) {
        for (int neighbour : adj[node]) {
            const std::size_t next = static_cast<std::size_t>(neighbour);
            if (next < n) ++indegree[next];
        }
    }
    std::queue<std::size_t> ready;
    for (std::size_t node = 0; node < n; ++node) {
        if (indegree[node] == 0U) ready.push(node);
    }
    std::size_t removed = 0;
    while (!ready.empty()) {
        const std::size_t node = ready.front();
        ready.pop();
        ++removed;
        for (int neighbour : adj[node]) {
            const std::size_t next = static_cast<std::size_t>(neighbour);
            if (next < n && --indegree[next] == 0U) ready.push(next);
        }
    }
    return removed != n;
}

} // namespace codes_color_dfs_cycle_d69
