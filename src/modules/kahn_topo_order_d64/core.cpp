#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kahn_topo_order_d64 {

TopoResult kahn_topological_order(int n, const std::vector<std::pair<int, int>>& edges) {
    TopoResult result;
    result.acyclic = false;
    if (n < 0) return result;
    std::vector<std::vector<int>> adjacency(static_cast<std::size_t>(n));
    std::vector<int> indegree(static_cast<std::size_t>(n), 0);
    for (const auto& edge : edges) {
        const int u = edge.first;
        const int v = edge.second;
        if (u < 0 || v < 0 || u >= n || v >= n) {
            throw std::out_of_range("kahn: edge endpoint outside vertex set");
        }
        adjacency[static_cast<std::size_t>(u)].push_back(v);
        ++indegree[static_cast<std::size_t>(v)];
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> ready;
    for (int v = 0; v < n; ++v) {
        if (indegree[static_cast<std::size_t>(v)] == 0) ready.push(v);
    }
    result.order.reserve(static_cast<std::size_t>(n));
    while (!ready.empty()) {
        const int v = ready.top();
        ready.pop();
        result.order.push_back(v);
        for (int w : adjacency[static_cast<std::size_t>(v)]) {
            --indegree[static_cast<std::size_t>(w)];
            if (indegree[static_cast<std::size_t>(w)] == 0) ready.push(w);
        }
    }
    result.acyclic = static_cast<int>(result.order.size()) == n;
    return result;
}

} // namespace codes_kahn_topo_order_d64
