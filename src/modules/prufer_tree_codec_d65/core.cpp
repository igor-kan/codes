#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_prufer_tree_codec_d65 {

std::vector<int> prufer_encode(int n, const std::vector<std::pair<int, int>>& edges) {
    if (n <= 2) {
        if (n == 2 && edges.size() != 1) {
            throw std::invalid_argument("prufer: a two-vertex tree needs one edge");
        }
        return std::vector<int>{};
    }
    if (static_cast<int>(edges.size()) != n - 1) {
        throw std::invalid_argument("prufer: a tree needs exactly n - 1 edges");
    }
    std::vector<int> degree(static_cast<std::size_t>(n), 0);
    std::vector<std::vector<int>> adjacency(static_cast<std::size_t>(n));
    for (const auto& edge : edges) {
        const int u = edge.first;
        const int v = edge.second;
        if (u < 0 || v < 0 || u >= n || v >= n || u == v) {
            throw std::out_of_range("prufer: invalid tree edge");
        }
        ++degree[static_cast<std::size_t>(u)];
        ++degree[static_cast<std::size_t>(v)];
        adjacency[static_cast<std::size_t>(u)].push_back(v);
        adjacency[static_cast<std::size_t>(v)].push_back(u);
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> leaves;
    for (int v = 0; v < n; ++v) {
        if (degree[static_cast<std::size_t>(v)] == 1) leaves.push(v);
    }
    std::vector<char> removed(static_cast<std::size_t>(n), 0);
    std::vector<int> code;
    code.reserve(static_cast<std::size_t>(n - 2));
    for (int step = 0; step < n - 2; ++step) {
        if (leaves.empty()) {
            throw std::logic_error("prufer: ran out of leaves");
        }
        const int leaf = leaves.top();
        leaves.pop();
        int neighbor = -1;
        for (int w : adjacency[static_cast<std::size_t>(leaf)]) {
            if (removed[static_cast<std::size_t>(w)] == 0) {
                neighbor = w;
                break;
            }
        }
        if (neighbor < 0) {
            throw std::logic_error("prufer: isolated leaf without neighbor");
        }
        code.push_back(neighbor);
        removed[static_cast<std::size_t>(leaf)] = 1;
        --degree[static_cast<std::size_t>(leaf)];
        --degree[static_cast<std::size_t>(neighbor)];
        if (degree[static_cast<std::size_t>(neighbor)] == 1) {
            leaves.push(neighbor);
        }
    }
    return code;
}

std::vector<std::pair<int, int>> prufer_decode(const std::vector<int>& code) {
    const int n = static_cast<int>(code.size()) + 2;
    std::vector<int> degree(static_cast<std::size_t>(n), 1);
    for (int value : code) {
        if (value < 0 || value >= n) {
            throw std::out_of_range("prufer: code symbol outside vertex set");
        }
        ++degree[static_cast<std::size_t>(value)];
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> leaves;
    for (int v = 0; v < n; ++v) {
        if (degree[static_cast<std::size_t>(v)] == 1) leaves.push(v);
    }
    std::vector<std::pair<int, int>> edges;
    edges.reserve(static_cast<std::size_t>(n - 1));
    for (int value : code) {
        const int leaf = leaves.top();
        leaves.pop();
        edges.emplace_back(leaf, value);
        --degree[static_cast<std::size_t>(leaf)];
        --degree[static_cast<std::size_t>(value)];
        if (degree[static_cast<std::size_t>(value)] == 1) leaves.push(value);
    }
    const int first = leaves.top();
    leaves.pop();
    const int second = leaves.top();
    leaves.pop();
    edges.emplace_back(first, second);
    return edges;
}

} // namespace codes_prufer_tree_codec_d65
