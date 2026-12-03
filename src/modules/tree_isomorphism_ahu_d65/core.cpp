#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_tree_isomorphism_ahu_d65 {

std::vector<std::vector<int>> tree_build_adjacency(int n,
                                                const std::vector<std::pair<int, int>>& edges) {
    std::vector<std::vector<int>> adjacency(static_cast<std::size_t>(n));
    for (const auto& edge : edges) {
        const int u = edge.first;
        const int v = edge.second;
        if (u < 0 || v < 0 || u >= n || v >= n) {
            throw std::out_of_range("tree_iso: edge endpoint outside vertex set");
        }
        adjacency[static_cast<std::size_t>(u)].push_back(v);
        adjacency[static_cast<std::size_t>(v)].push_back(u);
    }
    return adjacency;
}

std::vector<int> tree_centers(int n, const std::vector<std::pair<int, int>>& edges) {
    std::vector<int> centers;
    if (n <= 0) return centers;
    const std::vector<std::vector<int>> adjacency = tree_build_adjacency(n, edges);
    std::vector<int> degree(static_cast<std::size_t>(n), 0);
    for (int v = 0; v < n; ++v) {
        degree[static_cast<std::size_t>(v)] =
            static_cast<int>(adjacency[static_cast<std::size_t>(v)].size());
    }
    std::vector<char> removed(static_cast<std::size_t>(n), 0);
    std::queue<int> leaves;
    for (int v = 0; v < n; ++v) {
        if (degree[static_cast<std::size_t>(v)] <= 1) leaves.push(v);
    }
    int remaining = n;
    while (remaining > 2) {
        const int layer = static_cast<int>(leaves.size());
        remaining -= layer;
        for (int step = 0; step < layer; ++step) {
            const int leaf = leaves.front();
            leaves.pop();
            removed[static_cast<std::size_t>(leaf)] = 1;
            for (int neighbor : adjacency[static_cast<std::size_t>(leaf)]) {
                if (removed[static_cast<std::size_t>(neighbor)] != 0) continue;
                --degree[static_cast<std::size_t>(neighbor)];
                if (degree[static_cast<std::size_t>(neighbor)] == 1) {
                    leaves.push(neighbor);
                }
            }
        }
    }
    while (!leaves.empty()) {
        centers.push_back(leaves.front());
        leaves.pop();
    }
    std::sort(centers.begin(), centers.end());
    return centers;
}

void tree_canonical_dfs(int vertex, int parent,
                        const std::vector<std::vector<int>>& adjacency,
                        std::string& out) {
    std::vector<std::string> children;
    for (int neighbor : adjacency[static_cast<std::size_t>(vertex)]) {
        if (neighbor == parent) continue;
        std::string child;
        tree_canonical_dfs(neighbor, vertex, adjacency, child);
        children.push_back(std::move(child));
    }
    std::sort(children.begin(), children.end());
    out.assign("(");
    for (const std::string& child : children) out += child;
    out.push_back(')');
}

std::string canonical_rooted_tree(int n, const std::vector<std::pair<int, int>>& edges, int root) {
    if (n <= 0 || root < 0 || root >= n) {
        throw std::out_of_range("tree_iso: invalid vertex count or root");
    }
    const std::vector<std::vector<int>> adjacency = tree_build_adjacency(n, edges);
    std::string out;
    tree_canonical_dfs(root, -1, adjacency, out);
    return out;
}

bool trees_isomorphic(int n, const std::vector<std::pair<int, int>>& a,
                      const std::vector<std::pair<int, int>>& b) {
    if (n <= 0) return n == 0;
    if (a.size() != b.size()) return false;
    const std::vector<int> centers_a = tree_centers(n, a);
    const std::vector<int> centers_b = tree_centers(n, b);
    if (centers_a.size() != centers_b.size()) return false;
    std::string best_a;
    std::string best_b;
    bool have = false;
    for (int root : centers_a) {
        const std::string code = canonical_rooted_tree(n, a, root);
        if (!have || code < best_a) best_a = code;
        have = true;
    }
    have = false;
    for (int root : centers_b) {
        const std::string code = canonical_rooted_tree(n, b, root);
        if (!have || code < best_b) best_b = code;
        have = true;
    }
    return best_a == best_b;
}

} // namespace codes_tree_isomorphism_ahu_d65
