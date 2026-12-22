#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_boruvka_mst_d72 {

namespace bmst_detail {

struct Dsu {
    std::vector<int> parent;
    std::vector<int> rank;
    explicit Dsu(int n) : parent(static_cast<std::size_t>(n)), rank(static_cast<std::size_t>(n), 0) {
        for (int i = 0; i < n; ++i) parent[static_cast<std::size_t>(i)] = i;
    }
    int find(int x) {
        while (parent[static_cast<std::size_t>(x)] != x) {
            parent[static_cast<std::size_t>(x)] = parent[static_cast<std::size_t>(parent[static_cast<std::size_t>(x)])];
            x = parent[static_cast<std::size_t>(x)];
        }
        return x;
    }
    bool unite(int a, int b) {
        int ra = find(a);
        int rb = find(b);
        if (ra == rb) return false;
        if (rank[static_cast<std::size_t>(ra)] < rank[static_cast<std::size_t>(rb)]) std::swap(ra, rb);
        parent[static_cast<std::size_t>(rb)] = ra;
        if (rank[static_cast<std::size_t>(ra)] == rank[static_cast<std::size_t>(rb)]) {
            rank[static_cast<std::size_t>(ra)] += 1;
        }
        return true;
    }
};

} // namespace bmst_detail

BoruvkaReport boruvka_mst(int n, std::vector<BmstEdge> edges) {
    BoruvkaReport report{0, 0, false};
    if (n <= 0) return report;
    bmst_detail::Dsu dsu(n);
    int components = n;
    const int m = static_cast<int>(edges.size());
    std::vector<int> best(static_cast<std::size_t>(n), -1);
    while (components > 1) {
        for (int i = 0; i < n; ++i) best[static_cast<std::size_t>(i)] = -1;
        for (int i = 0; i < m; ++i) {
            const BmstEdge& e = edges[static_cast<std::size_t>(i)];
            if (e.u < 0 || e.v < 0 || e.u >= n || e.v >= n) continue;
            const int ru = dsu.find(e.u);
            const int rv = dsu.find(e.v);
            if (ru == rv) continue;
            int& slot_u = best[static_cast<std::size_t>(ru)];
            if (slot_u < 0 || e.w < edges[static_cast<std::size_t>(slot_u)].w) slot_u = i;
            int& slot_v = best[static_cast<std::size_t>(rv)];
            if (slot_v < 0 || e.w < edges[static_cast<std::size_t>(slot_v)].w) slot_v = i;
        }
        int merged = 0;
        for (int i = 0; i < n; ++i) {
            if (dsu.find(i) != i) continue;
            const int idx = best[static_cast<std::size_t>(i)];
            if (idx < 0) continue;
            const BmstEdge& e = edges[static_cast<std::size_t>(idx)];
            if (dsu.unite(e.u, e.v)) {
                report.total_weight += e.w;
                report.edges_used += 1;
                components -= 1;
                merged += 1;
            }
        }
        if (merged == 0) break;
    }
    report.connected = (components == 1);
    if (!report.connected) {
        report.total_weight = 0;
        report.edges_used = 0;
    }
    return report;
}

std::int64_t kruskal_mst_reference(int n, std::vector<BmstEdge> edges) {
    const std::int64_t kNoMst = -(1LL << 60);
    if (n <= 0) return kNoMst;
    std::sort(edges.begin(), edges.end(), [](const BmstEdge& a, const BmstEdge& b) {
        if (a.w != b.w) return a.w < b.w;
        if (a.u != b.u) return a.u < b.u;
        return a.v < b.v;
    });
    bmst_detail::Dsu dsu(n);
    std::int64_t total = 0;
    int used = 0;
    for (const BmstEdge& e : edges) {
        if (e.u < 0 || e.v < 0 || e.u >= n || e.v >= n) continue;
        if (dsu.unite(e.u, e.v)) {
            total += e.w;
            used += 1;
        }
    }
    if (used != n - 1) return kNoMst;
    return total;
}

} // namespace codes_boruvka_mst_d72
