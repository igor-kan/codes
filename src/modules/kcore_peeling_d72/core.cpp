#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kcore_peeling_d72 {

KCoreReport kcore_decomposition(int n, const std::vector<std::pair<int, int>>& edges) {
    KCoreReport report{{}, 0, false};
    if (n <= 0) return report;
    std::vector<std::vector<int>> adj(static_cast<std::size_t>(n));
    for (const auto& e : edges) {
        if (e.first < 0 || e.second < 0 || e.first >= n || e.second >= n || e.first == e.second) return report;
        adj[static_cast<std::size_t>(e.first)].push_back(e.second);
        adj[static_cast<std::size_t>(e.second)].push_back(e.first);
    }
    std::vector<int> degree(static_cast<std::size_t>(n), 0);
    for (int v = 0; v < n; ++v) degree[static_cast<std::size_t>(v)] = static_cast<int>(adj[static_cast<std::size_t>(v)].size());
    using HeapItem = std::pair<int, int>;
    std::priority_queue<HeapItem, std::vector<HeapItem>, std::greater<HeapItem>> heap;
    for (int v = 0; v < n; ++v) heap.push(HeapItem{degree[static_cast<std::size_t>(v)], v});
    std::vector<char> removed(static_cast<std::size_t>(n), 0);
    std::vector<int> core(static_cast<std::size_t>(n), 0);
    int current_core = 0;
    while (!heap.empty()) {
        const HeapItem top = heap.top();
        heap.pop();
        const int v = top.second;
        if (removed[static_cast<std::size_t>(v)] != 0) continue;
        if (top.first != degree[static_cast<std::size_t>(v)]) continue;
        removed[static_cast<std::size_t>(v)] = 1;
        if (top.first > current_core) current_core = top.first;
        core[static_cast<std::size_t>(v)] = current_core;
        for (int to : adj[static_cast<std::size_t>(v)]) {
            if (removed[static_cast<std::size_t>(to)] != 0) continue;
            degree[static_cast<std::size_t>(to)] -= 1;
            heap.push(HeapItem{degree[static_cast<std::size_t>(to)], to});
        }
    }
    int best = 0;
    for (int v = 0; v < n; ++v) best = std::max(best, core[static_cast<std::size_t>(v)]);
    report.core = core;
    report.max_core = best;
    report.valid = true;
    return report;
}

std::vector<int> kcore_reference(int n, const std::vector<std::pair<int, int>>& edges) {
    std::vector<int> core(static_cast<std::size_t>(n), 0);
    if (n <= 0) return core;
    std::vector<std::vector<int>> adj(static_cast<std::size_t>(n));
    for (const auto& e : edges) {
        if (e.first < 0 || e.second < 0 || e.first >= n || e.second >= n || e.first == e.second) continue;
        adj[static_cast<std::size_t>(e.first)].push_back(e.second);
        adj[static_cast<std::size_t>(e.second)].push_back(e.first);
    }
    for (int k = 1; k < n; ++k) {
        std::vector<char> alive(static_cast<std::size_t>(n), 1);
        bool changed = true;
        while (changed) {
            changed = false;
            for (int v = 0; v < n; ++v) {
                if (alive[static_cast<std::size_t>(v)] == 0) continue;
                int deg = 0;
                for (int to : adj[static_cast<std::size_t>(v)]) {
                    if (alive[static_cast<std::size_t>(to)] != 0) ++deg;
                }
                if (deg < k) {
                    alive[static_cast<std::size_t>(v)] = 0;
                    changed = true;
                }
            }
        }
        for (int v = 0; v < n; ++v) {
            if (alive[static_cast<std::size_t>(v)] != 0 && k > core[static_cast<std::size_t>(v)]) {
                core[static_cast<std::size_t>(v)] = k;
            }
        }
    }
    return core;
}

} // namespace codes_kcore_peeling_d72
